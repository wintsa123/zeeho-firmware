// 功能：析构 WeakMessageHandler 对象。
// 名称：~WeakMessageHandler
// 地址：0x1eb02
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::WeakMessageHandler::~WeakMessageHandler() */

WeakMessageHandler * __thiscall
android::WeakMessageHandler::~WeakMessageHandler(WeakMessageHandler *this)

{
  ~WeakMessageHandler(this);
  operator_delete(this,0x14);
  return this;
}
