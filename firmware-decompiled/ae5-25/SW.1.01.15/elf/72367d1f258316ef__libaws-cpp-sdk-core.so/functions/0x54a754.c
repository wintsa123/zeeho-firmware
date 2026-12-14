// 功能：在配置段哈希表中按名称查找属性；入参 param_1、param_2，主要调用 aws_hash_table_find，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_get_property
// 地址：0x54a754
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_get_property(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  aws_hash_table_find(param_1 + 8,param_2,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 4);
  }
  return uVar1;
}
