// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x16ce0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<splog::ILogService>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<splog::ILogService>::onAsBinder(BpInterface<splog::ILogService> *this)

{
  return *(undefined4 *)(this + 8);
}
