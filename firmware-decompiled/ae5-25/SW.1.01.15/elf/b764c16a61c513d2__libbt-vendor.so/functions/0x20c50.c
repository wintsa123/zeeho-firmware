// 功能：实现 poll_cleanup：清理、释放相关资源或注销对象；调用 timer_delete，操作全局量 DAT_0003d800，根据条件分支处理。
// 名称：poll_cleanup
// 地址：0x20c50
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_cleanup(void)

{
  if (DAT_0003d800._1_1_ == '\x01') {
    timer_delete(DAT_0003d800._4_4_);
    return;
  }
  return;
}
