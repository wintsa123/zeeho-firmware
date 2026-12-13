// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x16ce4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<splog::ILogService>::onAsBinder() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::onAsBinder(BnInterface<splog::ILogService> *this)

{
  return this + 4;
}
