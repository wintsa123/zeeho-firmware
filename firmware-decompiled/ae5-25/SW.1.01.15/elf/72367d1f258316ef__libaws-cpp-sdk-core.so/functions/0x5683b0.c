// 功能：功能未能确认；可见对 aws_string_new_from_cursor、cJSON_IsObject 的调用。
// 名称：aws_json_value_has_key
// 地址：0x5683b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_json_value_has_key(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_9;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  local_10 = aws_string_new_from_cursor(DAT_00692a68,&local_24);
  local_9 = 0;
  local_14 = local_1c;
  iVar1 = cJSON_IsObject(local_1c);
  if (iVar1 != 0) {
    uVar2 = FUN_0056808e(local_10);
    iVar1 = cJSON_HasObjectItem(local_14,uVar2);
    if (iVar1 != 0) {
      local_9 = 1;
    }
  }
  aws_string_destroy_secure(local_10);
  return local_9;
}
