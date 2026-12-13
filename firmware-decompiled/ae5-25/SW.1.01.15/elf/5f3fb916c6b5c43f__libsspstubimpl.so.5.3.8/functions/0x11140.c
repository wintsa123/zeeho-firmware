// 功能：析构 CarPlayAutoTrace 对象。
// 名称：~CarPlayAutoTrace
// 地址：0x11140
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* CarPlayAutoTrace::~CarPlayAutoTrace() */

CarPlayAutoTrace * __thiscall CarPlayAutoTrace::~CarPlayAutoTrace(CarPlayAutoTrace *this)

{
  __android_log_print(3,*(undefined4 *)this,"[%s][%s] [--OUT--]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x1c));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
