// 功能：功能未能确认；可见对 aws_string_new_from_array、aws_string_destroy 的调用。
// 名称：aws_signing_result_append_property_list
// 地址：0x420c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_signing_result_append_property_list
          (undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_c = FUN_00420bae(param_1,param_2);
  if (local_c == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_10 = 0;
    local_14 = 0;
    local_10 = aws_string_new_from_array(*param_1,param_3[1],*param_3);
    local_18 = aws_string_new_from_array(*param_1,param_4[1],*param_4);
    local_1c = local_10;
    local_14 = local_18;
    iVar1 = FUN_0042055c(local_c,&local_1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      aws_string_destroy(local_10);
      aws_string_destroy(local_14);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
