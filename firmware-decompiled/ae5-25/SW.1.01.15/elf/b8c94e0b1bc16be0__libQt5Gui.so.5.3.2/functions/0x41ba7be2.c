// 功能：功能未能确认；函数体调用了 FUN_41bab3a0、FUN_41baa2d0。
// 名称：FUN_41ba7be2
// 地址：0x41ba7be2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7be2(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_41bab3a0(*(undefined4 *)(param_1 + 0x14),0x14,param_2,4,1,param_2,param_3);
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    FUN_41baa2d0(*(int *)(param_1 + 0x14),param_2);
    return;
  }
  return;
}
