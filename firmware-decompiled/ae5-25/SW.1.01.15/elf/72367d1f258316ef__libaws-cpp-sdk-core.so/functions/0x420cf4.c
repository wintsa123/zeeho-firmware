// 功能：功能未能确认；可见对 aws_hash_table_find 的调用。
// 名称：aws_signing_result_get_property_list
// 地址：0x420cf4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signing_result_get_property_list(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int local_c;

  *param_3 = 0;
  local_c = 0;
  aws_hash_table_find(param_1 + 8,param_2,&local_c);
  if (local_c != 0) {
    *param_3 = *(undefined4 *)(local_c + 4);
  }
  return;
}
