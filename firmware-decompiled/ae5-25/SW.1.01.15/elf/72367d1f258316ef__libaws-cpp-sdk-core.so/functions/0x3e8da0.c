// 功能：功能未能确认；可见对 ApiAllocator、aws_json_value_new_boolean 的调用。
// 名称：WithBool
// 地址：0x3e8da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithBool(char const*, bool) */

undefined4 __thiscall Aws::Crt::JsonObject::WithBool(JsonObject *this,char *param_1,bool param_2)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  uVar1 = ApiAllocator();
  paVar2 = (aws_json_value *)aws_json_value_new_boolean(uVar1,param_2);
  uVar1 = WithNewKeyValue(this,param_1,paVar2);
  return uVar1;
}
