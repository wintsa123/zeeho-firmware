// 功能：通过过程链接表转发对 WifiControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x2dc78
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void WifiControl::getInstance(void)

{
  getInstance();
  return;
}
