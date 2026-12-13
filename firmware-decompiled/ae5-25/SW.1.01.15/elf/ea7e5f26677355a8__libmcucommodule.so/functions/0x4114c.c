// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：Create
// 地址：0x4114c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string, true>::Create(void const*) */

string * QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create
                   (void *param_1)

{
  string *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0x18);
    this[8] = (string)0x0;
    *(string **)this = this + 8;
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    this = operator_new(0x18);
    std::__cxx11::string::string(this,param_1);
  }
  return this;
}
