// 功能：实现 xmlUTF8Strsub：处理相关业务逻辑；调用 xmlUTF8Strndup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlUTF8Strsub
// 地址：0x6fc82
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlUTF8Strsub(byte *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (((param_1 != (byte *)0x0) && (-1 < param_2)) && (-1 < param_3)) {
    iVar3 = 0;
    while( true ) {
      if (param_2 == iVar3) {
        uVar1 = xmlUTF8Strndup(param_1,param_3);
        return uVar1;
      }
      pbVar2 = param_1 + 1;
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) break;
      if ((int)(uVar4 << 0x18) < 0) {
        bVar5 = (uVar4 & 0xc0) == 0xc0;
        while( true ) {
          if (!bVar5) {
            return 0;
          }
          if (-1 < (int)(uVar4 << 0x19)) break;
          bVar5 = (*pbVar2 & 0xc0) == 0x80;
          pbVar2 = pbVar2 + 1;
          uVar4 = (uVar4 & 0x7f) << 1;
        }
      }
      iVar3 = iVar3 + 1;
      param_1 = pbVar2;
    }
  }
  return 0;
}
