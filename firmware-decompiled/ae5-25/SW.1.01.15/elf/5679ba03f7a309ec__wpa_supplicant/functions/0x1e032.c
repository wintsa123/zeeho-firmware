// 功能：功能未能确认；函数体调用了 FUN_00020ae4。
// 名称：FUN_0001e032
// 地址：0x1e032
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e032(int *param_1,int param_2)

{
  if (((param_1[0x2b1] == 0) && (*(int *)(param_2 + 0x2b8) == 0)) &&
     (*(int **)(*param_1 + 0x68) != param_1)) {
    FUN_00020ae4(param_1,3,"CTRL-EVENT-NETWORK-ADDED %d",*(undefined4 *)(param_2 + 8));
    return;
  }
  return;
}
