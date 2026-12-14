// 功能：JsonValue::WithObject：向 JSON 对象以指定键写入对象值，复制或移动传入 JsonValue 的子节点。（参数：std::__cxx11::string const&, Aws::Utils::Json::JsonValue const&）
// 名称：WithObject
// 地址：0x368f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::WithObject(std::__cxx11::string const&, Aws::Utils::Json::JsonValue
   const&) */

undefined4 __thiscall
Aws::Utils::Json::JsonValue::WithObject(JsonValue *this,string *param_1,JsonValue *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithObject(this,pcVar1,param_2);
  return uVar2;
}
