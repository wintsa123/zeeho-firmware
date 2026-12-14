// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012b08、trie_root、FUN_00012b74、trie_state_free、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00012c00
// 地址：0x12c00
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012c00(undefined4 param_1)

{
  undefined4 *puVar1;
  int local_28 [2];
  void *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_00012b08();
  local_28[0] = trie_root();
  local_20 = (void *)0x0;
  local_18 = 0;
  local_28[1] = 0;
  local_14 = 0;
  local_1c = param_1;
  puVar1 = (undefined4 *)FUN_00012b74(local_28);
  *puVar1 = 0;
  if (local_28[0] != 0) {
    trie_state_free(local_28[0]);
  }
  if (local_20 != (void *)0x0) {
    free(local_20);
  }
  return puVar1;
}
