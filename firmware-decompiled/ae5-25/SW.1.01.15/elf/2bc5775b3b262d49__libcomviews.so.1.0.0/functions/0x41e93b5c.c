// 功能：通过过程链接表转发对 BaseControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x41e93b5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void BaseControl::getInstance(void)

{
  getInstance();
  return;
}
