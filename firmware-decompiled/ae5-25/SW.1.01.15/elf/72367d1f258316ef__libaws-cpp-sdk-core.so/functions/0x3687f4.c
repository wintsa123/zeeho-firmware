// 功能：构造 JsonValue 对象。
// 名称：JsonValue
// 地址：0x3687f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::JsonValue(Aws::Utils::DocumentView const&) */

JsonValue * __thiscall Aws::Utils::Json::JsonValue::JsonValue(JsonValue *this,DocumentView *param_1)

{
  undefined4 uVar1;
  allocator<char> aaStack_14 [8];

  uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_1,1);
  *(undefined4 *)this = uVar1;
  this[4] = (JsonValue)0x1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 8),0,0,aaStack_14);
  std::allocator<char>::~allocator(aaStack_14);
  return this;
}
