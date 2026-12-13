// 功能：构造 JsonObject 对象。
// 名称：JsonObject
// 地址：0x3e8af0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::JsonObject(aws_json_value const*) */

JsonObject * __thiscall Aws::Crt::JsonObject::JsonObject(JsonObject *this,aws_json_value *param_1)

{
  undefined4 uVar1;

  if (param_1 == (aws_json_value *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = aws_json_value_duplicate(param_1);
  }
  *(undefined4 *)this = uVar1;
  return this;
}
