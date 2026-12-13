// 功能：Document：执行赋值操作。
// 名称：operator=
// 地址：0x34647e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Json::JsonView const&) */

Document * __thiscall Aws::Utils::Document::operator=(Document *this,JsonView *param_1)

{
  undefined4 uVar1;

  Destroy(this);
  uVar1 = cJSON_AS4CPP_Duplicate(*(undefined4 *)param_1,1);
  *(undefined4 *)this = uVar1;
  this[4] = (Document)0x1;
  std::__cxx11::string::operator=((string *)(this + 8),0,0);
  return this;
}
