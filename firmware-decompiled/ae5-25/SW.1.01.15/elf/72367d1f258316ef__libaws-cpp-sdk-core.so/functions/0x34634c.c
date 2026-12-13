// 功能：构造 Document 对象。
// 名称：Document
// 地址：0x34634c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Document(Aws::Utils::Json::JsonView const&) */

Document * __thiscall Aws::Utils::Document::Document(Document *this,JsonView *param_1)

{
  undefined4 uVar1;
  allocator<char> aaStack_14 [8];

  uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_1,1);
  *(undefined4 *)this = uVar1;
  this[4] = (Document)0x1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 8),0,0,aaStack_14);
  std::allocator<char>::~allocator(aaStack_14);
  return this;
}
