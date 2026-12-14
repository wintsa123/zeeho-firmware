// 功能：在指定属性列表内按名称（大小写不敏感）查找值：遍历列表元素，对每项名称字符串调用 aws_string_eq_ignore_case 匹配，命中输出值指针。
// 名称：aws_signing_result_get_property_value_in_property_list
// 地址：0x420d30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signing_result_get_property_value_in_property_list
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  uint local_c;

  *param_4 = 0;
  local_14 = 0;
  aws_signing_result_get_property_list(param_1,param_2,&local_14);
  if (local_14 != 0) {
    local_10 = FUN_00420658(local_14);
    for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
      memset(&local_1c,0,8);
      iVar1 = FUN_00420720(local_14,&local_1c,local_c);
      if (((iVar1 == 0) && (local_1c != 0)) &&
         (iVar1 = aws_string_eq_ignore_case(param_3,local_1c), iVar1 != 0)) {
        *param_4 = local_18;
        return;
      }
    }
  }
  return;
}
