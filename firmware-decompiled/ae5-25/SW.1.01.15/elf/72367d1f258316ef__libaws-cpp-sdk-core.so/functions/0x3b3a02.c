// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x3b3a02
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string
   >::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Optional<std::__cxx11::string > const&) */

Optional<std::__cxx11::string> * __thiscall
Aws::Crt::Optional<std::__cxx11::string>::operator=
          (Optional<std::__cxx11::string> *this,Optional *param_1)

{
  string *this_00;

  if (this != (Optional<std::__cxx11::string> *)param_1) {
    if (*(int *)(this + 0x18) == 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        this_00 = operator_new(0x18,this);
        std::__cxx11::string::string(this_00,*(string **)(param_1 + 0x18));
        *(Optional<std::__cxx11::string> **)(this + 0x18) = this;
      }
    }
    else if (*(int *)(param_1 + 0x18) == 0) {
      std::__cxx11::string::~string(*(string **)(this + 0x18));
      *(undefined4 *)(this + 0x18) = 0;
    }
    else {
      std::__cxx11::string::operator=(*(string **)(this + 0x18),*(string **)(param_1 + 0x18));
    }
  }
  return this;
}
