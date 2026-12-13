// 功能：功能未能确认；可见对 ApiAllocator、aws_json_value_new_object 的调用。
// 名称：WithObject
// 地址：0x3e9298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithObject(char const*, Aws::Crt::JsonObject const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithObject(JsonObject *this,char *param_1,JsonObject *param_2)

{
  undefined4 uVar1;
  aws_json_value *paVar2;

  if (*(int *)param_2 == 0) {
    uVar1 = ApiAllocator();
    paVar2 = (aws_json_value *)aws_json_value_new_object(uVar1);
  }
  else {
    paVar2 = (aws_json_value *)aws_json_value_duplicate(*(undefined4 *)param_2);
  }
  uVar1 = WithNewKeyValue(this,param_1,paVar2);
  return uVar1;
}
