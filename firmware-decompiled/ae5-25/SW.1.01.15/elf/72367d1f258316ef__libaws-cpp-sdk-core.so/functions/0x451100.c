// 功能：功能未能确认；可见对 aws_hash_table_clean_up 的调用。
// 名称：aws_hpack_context_clean_up
// 地址：0x451100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_context_clean_up(void *param_1)

{
  if (*(int *)((int)param_1 + 0xc) != 0) {
    FUN_004510ac(param_1);
  }
  aws_hash_table_clean_up((int)param_1 + 0x24);
  aws_hash_table_clean_up((int)param_1 + 0x28);
  memset(param_1,0,0x2c);
  return;
}
