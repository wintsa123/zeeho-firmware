// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab3a0、FUN_41baa2d0，根据条件分支处理，读写参数对象字段。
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
