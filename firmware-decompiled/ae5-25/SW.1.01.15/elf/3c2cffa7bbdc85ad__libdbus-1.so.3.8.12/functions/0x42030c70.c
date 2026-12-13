// 功能：功能未能确认；可见将 0 写入 DAT_420494e8 的操作。
// 名称：FUN_42030c70
// 地址：0x42030c70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030c70(void)

{
  if (DAT_420494e8 != 0) {
    FUN_42030c38();
  }
  DAT_420494e8 = 0;
  FUN_4202d520(&DAT_420494ec);
  FUN_4202d520(&DAT_420494fc);
  return;
}
