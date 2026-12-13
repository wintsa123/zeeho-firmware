// 功能：构造 Document 对象。
// 名称：Document
// 地址：0x3460e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Document(cJSON*) */

Document * __thiscall Aws::Utils::Document::Document(Document *this,cJSON *param_1)

{
  undefined4 uVar1;

  uVar1 = cJSON_AS4CPP_Duplicate(param_1,1);
  *(undefined4 *)this = uVar1;
  this[4] = (Document)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
