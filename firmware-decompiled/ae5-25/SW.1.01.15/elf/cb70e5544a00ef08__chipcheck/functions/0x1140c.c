// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0001140c
// 地址：0x1140c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined2 FUN_0001140c(int param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)
           (*(int *)(*(int *)(param_1 + 0x18) + 4) + -2 + *(int *)(*(int *)(param_1 + 0x18) + 8));
  return CONCAT11(*puVar1,puVar1[1]);
}
