// 功能：实现 avformat_network_deinit：清理、释放相关资源或注销对象；调用 FUN_00070344、FUN_00070230，返回处理结果。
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
