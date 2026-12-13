// 功能：构造 Document 对象。
// 名称：Document
// 地址：0x346308
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Document(Aws::Utils::Document&&) */

Document * __thiscall Aws::Utils::Document::Document(Document *this,Document *param_1)

{
  type *ptVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 8));
  std::__cxx11::string::string((string *)(this + 8),(string *)ptVar1);
  *(undefined4 *)param_1 = 0;
  return this;
}
