// 功能：在配置集合中按段名查找配置段；入参 param_1、param_2、param_3，主要调用 aws_hash_table_find，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_collection_get_section
// 地址：0x54a94c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_collection_get_section(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  aws_hash_table_find((param_2 + 2) * 4 + param_1,param_3,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 4);
  }
  return uVar1;
}
