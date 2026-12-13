// 功能：功能未能确认；可见对 aws_json_value_is_object、ApiAllocator 的调用。
// 名称：WithNewKeyValue
// 地址：0x3e8c78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithNewKeyValue(char const*, aws_json_value*) */

JsonObject * __thiscall
Aws::Crt::JsonObject::WithNewKeyValue(JsonObject *this,char *param_1,aws_json_value *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  aws_json_value *paVar4;
  undefined4 local_10;
  undefined4 uStack_c;

  if ((*(int *)this == 0) ||
     (cVar2 = aws_json_value_is_object(*(undefined4 *)this), cVar2 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = ApiAllocator();
    paVar4 = (aws_json_value *)aws_json_value_new_object(uVar3);
    AsNewValue(this,paVar4);
  }
  aws_byte_cursor_from_c_str(&local_10,param_1);
  aws_json_value_remove_from_object(*(undefined4 *)this,local_10,uStack_c);
  aws_json_value_add_to_object(*(undefined4 *)this,local_10,uStack_c,param_2);
  return this;
}
