// 功能：功能未能确认；函数体调用了 FUN_00070344、FUN_00070230。
// 名称：avformat_network_deinit
// 地址：0xa45a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avformat_network_deinit(void)

{
  FUN_00070344();
  FUN_00070230();
  return 0;
}
