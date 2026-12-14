// 功能：向当前 JSON 对象写入子对象副本（键 const char*）：源 JsonObject 为空时用 ApiAllocator 新建空对象，否则用 aws_json_value_duplicate 深拷贝其值，随后经 WithNewKeyValue 插入。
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
