// 功能：功能未能确认；可见对 ApiAllocator、aws_json_value_new_number 的调用。
// 名称：WithDouble
// 地址：0x3e8f5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithDouble(char const*, double) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithDouble(JsonObject *this,char *param_1,double param_2)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  uVar1 = ApiAllocator();
  paVar2 = (aws_json_value *)aws_json_value_new_number(SUB84(param_2,0),uVar1);
  uVar1 = WithNewKeyValue(this,param_1,paVar2);
  return uVar1;
}
