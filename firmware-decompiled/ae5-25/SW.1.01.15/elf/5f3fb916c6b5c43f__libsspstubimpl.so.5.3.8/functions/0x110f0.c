// 功能：构造 CarPlayAutoTrace 对象。
// 名称：CarPlayAutoTrace
// 地址：0x110f0
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* CarPlayAutoTrace::CarPlayAutoTrace(char const*, std::__cxx11::string const&, std::__cxx11::string
   const&) */

CarPlayAutoTrace * __thiscall
CarPlayAutoTrace::CarPlayAutoTrace
          (CarPlayAutoTrace *this,char *param_1,string *param_2,string *param_3)

{
  *(char **)this = param_1;
  std::__cxx11::string::string((string *)(this + 4),param_2);
  std::__cxx11::string::string((string *)(this + 0x1c),param_3);
  __android_log_print(3,*(undefined4 *)this,"[%s][%s] [--IN--]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x1c),param_1,param_2);
  return this;
}
