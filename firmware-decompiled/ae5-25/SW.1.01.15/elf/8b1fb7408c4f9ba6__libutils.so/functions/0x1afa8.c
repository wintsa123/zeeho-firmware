// 功能：通过过程链接表转发对 android::CallStack::log 的调用。
// 名称：log
// 地址：0x1afa8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void android::CallStack::log(void)

{
  log();
  return;
}
