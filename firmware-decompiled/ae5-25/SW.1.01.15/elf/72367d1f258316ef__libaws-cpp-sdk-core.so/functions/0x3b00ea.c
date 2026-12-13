// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x3b00ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string >& Aws::Crt::Optional<std::__cxx11::string
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

Optional * __thiscall
Aws::Crt::Optional<std::__cxx11::string>::operator=
          (Optional<std::__cxx11::string> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;

  if (*(int *)(this + 0x18) == 0) {
    psVar1 = std::forward<std::__cxx11::string>((type *)param_1);
    psVar2 = operator_new(0x18,this);
    std::__cxx11::string::string(psVar2,psVar1);
    *(Optional<std::__cxx11::string> **)(this + 0x18) = this;
  }
  else {
    psVar2 = *(string **)(this + 0x18);
    psVar1 = std::forward<std::__cxx11::string>((type *)param_1);
    std::__cxx11::string::operator=(psVar2,psVar1);
  }
  return (Optional *)this;
}
