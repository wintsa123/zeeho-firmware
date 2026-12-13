// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// 名称：FUN_00062080
// 地址：0x62080
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00062080(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = strcmp(param_2,"all");
  if (iVar1 == 0) {
    iVar1 = FUN_00061e42(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_0001faa0(param_3,param_4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      FUN_00020f40(iVar1);
      return uVar2;
    }
  }
  else {
    uVar3 = atoi(param_2);
    if (0xb < uVar3) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + (uVar3 + 0x30) * 4);
    if (iVar1 != 0) {
      uVar2 = FUN_0001faa0(param_3,param_4,*(int *)(iVar1 + 8) + 1,*(int *)(iVar1 + 4) + -1);
      return uVar2;
    }
  }
  return 0;
}
