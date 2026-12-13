// 功能：功能未能确认；函数体调用了 FUN_00058010。
// 名称：lib_gap_refresh_local_device_name
// 地址：0x597bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_refresh_local_device_name(void)

{
  if ((int)(*(uint *)(DAT_00159b68 + 0x34c) << 0x1a) < 0) {
    return;
  }
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 0x20;
  FUN_00058010();
  return;
}
