// 功能：按键（const char*）在 JsonView 对象中查找子对象并复制为 JsonObject：找到时用 aws_json_value* 构造 JsonObject，否则返回空 JsonObject。
// 名称：GetJsonObjectCopy
// 地址：0x3e9aca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetJsonObjectCopy(char const*) const */

char * Aws::Crt::JsonView::GetJsonObjectCopy(char *param_1)

{
  int *in_r1;
  undefined4 in_r2;
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  aws_json_value *local_14;

  if (*in_r1 != 0) {
    iVar1 = *in_r1;
    aws_byte_cursor_from_c_str(&local_1c,in_r2);
    local_14 = (aws_json_value *)aws_json_value_get_from_object(iVar1,local_1c,uStack_18);
    if (local_14 != (aws_json_value *)0x0) {
      JsonObject::JsonObject((JsonObject *)param_1,local_14);
      return param_1;
    }
  }
  JsonObject::JsonObject((JsonObject *)param_1);
  return param_1;
}
