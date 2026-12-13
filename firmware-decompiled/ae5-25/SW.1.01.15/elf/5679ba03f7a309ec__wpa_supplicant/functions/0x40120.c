// 功能：功能未能确认；函数体调用了 FUN_00020a34。
// 名称：FUN_00040120
// 地址：0x40120
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00040120(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x478) != 1)) {
    FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                 "WPA: Tx bit set for GTK, but pairwise keys are used - ignore Tx bit",
                 *(int *)(param_1 + 0x3e4),param_4);
    param_2 = 0;
  }
  return param_2;
}
