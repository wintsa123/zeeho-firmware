// 功能：实现 xmlUTF8Strloc：处理相关业务逻辑；调用 xmlUTF8Strsize、xmlStrncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlUTF8Strloc
// 地址：0x6fc24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlUTF8Strloc(byte *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if ((param_1 != (byte *)0x0) && (param_2 != 0)) {
    uVar2 = xmlUTF8Strsize(param_2,1);
    iVar4 = 0;
    while (uVar5 = (uint)*param_1, uVar5 != 0) {
      iVar3 = xmlStrncmp(param_1,param_2,uVar2);
      if (iVar3 == 0) {
        return iVar4;
      }
      param_1 = param_1 + 1;
      if ((int)(uVar5 << 0x18) < 0) {
        if ((uVar5 & 0xc0) != 0xc0) {
          return -1;
        }
        while( true ) {
          bVar1 = *param_1;
          if (-1 < (int)(uVar5 << 0x19)) break;
          param_1 = param_1 + 1;
          uVar5 = (uVar5 & 0x7f) << 1;
          if ((bVar1 & 0xc0) != 0x80) {
            return -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    }
  }
  return -1;
}
