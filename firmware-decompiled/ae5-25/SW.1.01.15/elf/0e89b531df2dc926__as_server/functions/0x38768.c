// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__detail::_List_node_base::_M_unhook、operator_delete、free、pthread_mutex_destroy，操作全局量 DAT_00057e44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038768
// 地址：0x38768
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038768(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = param_1 + 1;
  puVar2 = (undefined4 *)*puVar1;
  *param_1 = &DAT_00057e44;
  puVar4 = puVar2;
  if (puVar1 != puVar2) {
    do {
      puVar3 = (undefined4 *)puVar4[2];
      puVar2 = (undefined4 *)*puVar4;
      param_1[3] = param_1[3] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free((void *)*puVar3);
      operator_delete(puVar3,0x10);
      puVar4 = puVar2;
    } while (puVar1 != puVar2);
    puVar1 = (undefined4 *)param_1[1];
    while (puVar2 != puVar1) {
      puVar4 = (undefined4 *)*puVar1;
      operator_delete(puVar1);
      puVar1 = puVar4;
    }
  }
  param_1[2] = puVar2;
  param_1[1] = puVar2;
  param_1[3] = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  puVar1 = (undefined4 *)param_1[1];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar4;
  }
  return param_1;
}
