// 功能：功能未能确认；函数体调用了 FUN_000d69f0、FUN_000cab30。
// 名称：FUN_000d6b9e
// 地址：0xd6b9e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d6b9e(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (*(int *)(param_1 + 0x1c4) == 0) {
    iVar1 = FUN_000d69f0(param_2);
    if ((iVar1 != 0) && (iVar2 = FUN_000cab30(param_1,0,"scan",0,0xd682d,iVar1), -1 < iVar2)) {
      return 0;
    }
    FUN_000d67d4(iVar1);
    pcVar3 = "CTRL-EVENT-SCAN-FAILED ret=-1";
  }
  else {
    pcVar3 = "Reject scan trigger since one is already pending";
  }
  FUN_00020a34(param_1,3,pcVar3);
  return 0xffffffff;
}
