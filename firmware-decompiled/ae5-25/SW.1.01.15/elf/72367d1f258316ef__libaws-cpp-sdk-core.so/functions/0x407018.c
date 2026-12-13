// 功能：功能未能确认；可见对 aws_mutex_lock、aws_hash_table_find 的调用。
// 名称：aws_s3_get_platform_info_for_instance_type
// 地址：0x407018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_s3_get_platform_info_for_instance_type(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int local_c;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  aws_mutex_lock(param_1 + 0x3c);
  local_c = 0;
  aws_hash_table_find(local_14 + 0x38,&local_1c,&local_c);
  aws_mutex_unlock(local_14 + 0x3c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 4);
  }
  return uVar1;
}
