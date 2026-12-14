// 功能：控制器模式通知，状态 1 至 3 时通过 0x8057240 的指针调用 0x802fdb8 并缓存状态。实际传入通道和状态，伪代码未显示实参。
// 名称：FUN_0802f244
// 地址：0x802f244
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802f244(int param_1,char param_2)

{
  if ((DAT_20006bfc == '\x01') && ((byte)(param_2 - 1U) < 3)) {
    FUN_0802fdb8();
    (&DAT_20006bfd)[param_1 * 3] = param_2;
  }
  return;
}
