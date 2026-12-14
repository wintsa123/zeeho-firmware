// 功能：实现 xmlUTF8Strloc：处理相关业务逻辑；调用 FUN_0008155c、SBORROW4、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlUTF8Strloc
// 地址：0x81df8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlUTF8Strloc(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t __n;
  int iVar2;
  int extraout_r3;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;

  if (param_1 != (byte *)0x0 && param_2 != (byte *)0x0) {
    __n = FUN_0008155c(param_2,1,param_3,param_2 == (byte *)0x0,param_4);
    uVar5 = (uint)*param_1;
    if (uVar5 != 0) {
      bVar8 = param_1 == param_2;
      sVar1 = (int)param_1 - (int)param_2;
      if (!bVar8) {
        sVar1 = __n;
      }
      bVar9 = __n == 0;
      bVar6 = (int)sVar1 < 0;
      bVar7 = bVar8 && SBORROW4((int)param_1,(int)param_2);
      iVar3 = extraout_r3;
      if ((!bVar8 && !bVar9) && bVar6 == bVar7) {
        iVar3 = 0;
      }
      if ((bVar8 || bVar9) || bVar6 != bVar7) {
        iVar3 = 1;
      }
      iVar2 = 0;
      if ((!bVar8 && !bVar9) && bVar6 == bVar7) {
        do {
          iVar2 = strncmp((char *)param_1,(char *)param_2,__n);
          if (iVar2 == 0) {
            return iVar3;
          }
          param_1 = param_1 + 1;
          if ((int)(uVar5 << 0x18) < 0) {
            pbVar4 = param_1;
            if ((uVar5 & 0xc0) != 0xc0) {
              return -1;
            }
            do {
              param_1 = pbVar4 + 1;
              if ((*pbVar4 & 0xc0) != 0x80) {
                return -1;
              }
              iVar2 = uVar5 << 0x1a;
              pbVar4 = param_1;
              uVar5 = (uVar5 & 0x7f) << 1;
            } while (iVar2 < 0);
          }
          uVar5 = (uint)*param_1;
          iVar3 = iVar3 + 1;
          if (uVar5 == 0) {
            return -1;
          }
          iVar2 = iVar3;
        } while (param_1 != param_2);
      }
      return iVar2;
    }
  }
  return -1;
}
