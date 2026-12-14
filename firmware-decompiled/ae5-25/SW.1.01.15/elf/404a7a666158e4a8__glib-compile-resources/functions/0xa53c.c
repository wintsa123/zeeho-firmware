// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_hash_table_new_full、FUN_0000a624、FUN_0000a770，根据条件分支处理，返回处理结果。
// 名称：FUN_0000a53c
// 地址：0xa53c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a53c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,FUN_0000a4c0);
  if (param_1 != 0) {
    uVar2 = FUN_0000a624(param_1,param_2);
    FUN_0000a770(uVar2,uVar1);
  }
  return uVar1;
}
