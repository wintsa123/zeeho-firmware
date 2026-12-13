// 功能：功能未能确认；可见对 cJSON_IsArray 的调用。
// 名称：aws_json_const_iterate_array
// 地址：0x56865c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_const_iterate_array(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  char local_21;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_20 = param_1;
  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
  }
  else {
    local_18 = 0;
    if (local_20 == 0) {
      local_1c = (undefined4 *)0x0;
    }
    else {
      local_1c = *(undefined4 **)(local_20 + 8);
    }
    for (; local_1c != (undefined4 *)0x0; local_1c = (undefined4 *)*local_1c) {
      local_21 = '\x01';
      iVar1 = (*param_2)(local_18,local_1c,&local_21,param_3);
      if (iVar1 != 0) {
        return local_14;
      }
      if (local_21 != '\x01') break;
      local_18 = local_18 + 1;
    }
    local_14 = 0;
  }
  return local_14;
}
