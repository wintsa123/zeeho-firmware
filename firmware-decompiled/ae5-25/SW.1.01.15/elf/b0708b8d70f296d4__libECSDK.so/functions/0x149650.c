// 功能：功能未能确认；可见对 SameDomainName、debugf_ 的调用。
// 名称：FUN_00149650
// 地址：0x149650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00149650(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;

  if (*param_2 != 0) {
    pbVar3 = param_2;
    do {
      for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        iVar1 = SameDomainName(piVar2 + 0x459,pbVar3);
        if (iVar1 != 0) {
          debugf_("GetAuthInfoForName %##s Matched %##s Key name %##s",param_2,piVar2 + 0x459,
                  piVar2 + 0x499,param_4);
          return (int)piVar2;
        }
      }
      pbVar3 = pbVar3 + *pbVar3 + 1;
    } while (*pbVar3 != 0);
  }
  return 0;
}
