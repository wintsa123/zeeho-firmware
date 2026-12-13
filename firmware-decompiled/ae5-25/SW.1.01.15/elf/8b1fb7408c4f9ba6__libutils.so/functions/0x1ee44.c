// 功能：Looper：读取 AllowNonCallbacks。
// 名称：getAllowNonCallbacks
// 地址：0x1ee44
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::getAllowNonCallbacks() const */

Looper __thiscall android::Looper::getAllowNonCallbacks(Looper *this)

{
  return this[8];
}
