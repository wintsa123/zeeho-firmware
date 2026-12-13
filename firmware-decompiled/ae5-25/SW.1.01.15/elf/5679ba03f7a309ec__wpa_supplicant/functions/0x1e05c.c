// 功能：功能未能确认；检查条件 param_1[0x6c] != 0。
// 名称：FUN_0001e05c
// 地址：0x1e05c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e05c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  if (param_1[0x53] == param_2) {
    param_1[0x53] = 0;
  }
  if (param_1[0x6c] != 0) {
    FUN_000437ca();
  }
  if (((*(int *)(param_2 + 0x2b8) == 0) && (*(int **)(*param_1 + 0x68) != param_1)) &&
     (param_1[0x2b1] == 0)) {
    FUN_00020ae4(param_1,3,"CTRL-EVENT-NETWORK-REMOVED %d",*(undefined4 *)(param_2 + 8),param_4);
  }
  if (((param_1[0x2dc] != 0) && (*(int *)(param_2 + 0x2b8) != 0)) &&
     (iVar1 = FUN_000257a0(0x4944d,param_1[5],0,*(int *)(param_2 + 0x2b8),param_1,param_2,unaff_r4,
                           unaff_lr), 0 < iVar1)) {
    FUN_000204c8(2,"P2P: Canceled group formation due to P2P group network getting removed");
    FUN_000256e6(0,0,0x4944d,param_1[5],0);
  }
  return;
}
