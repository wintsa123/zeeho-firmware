// 功能：实现 userial_quene_close：清理、释放相关资源或注销对象；调用 RtbQueueFree，操作全局量 DAT_000470e4、DAT_000470dc。
// 名称：userial_quene_close
// 地址：0x19e9c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_quene_close(void)

{
  RtbQueueFree(DAT_000470e4);
  RtbQueueFree(DAT_000470dc);
  RtbQueueFree(DAT_000470e0);
  return;
}
