// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000392ec，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。
// 名称：FUN_000393c4
// 地址：0x393c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000393c4(int param_1)

{
  *(undefined1 *)(param_1 + 0x111) = 1;
  FUN_000337a0(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state FAIL",
               *(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd));
  *(undefined4 *)(param_1 + 0x68) = 3;
  FUN_000392ec(param_1);
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}
