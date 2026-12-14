// 功能：Document::WithObject(const string&, Document&&)：键转 c_str 后委托 char* 键的右值重载。
// 名称：WithObject
// 地址：0x346ba2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithObject(std::__cxx11::string const&, Aws::Utils::Document&&) */

undefined4 __thiscall
Aws::Utils::Document::WithObject(Document *this,string *param_1,Document *param_2)

{
  char *pcVar1;
  type *ptVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  ptVar2 = std::move<Aws::Utils::Document&>(param_2);
  uVar3 = WithObject(this,pcVar1,(Document *)ptVar2);
  return uVar3;
}
