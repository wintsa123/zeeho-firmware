// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000806e4，操作全局量 DAT_000da64b，返回处理结果。
// 名称：FUN_0008074c
// 地址：0x8074c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008074c(undefined4 param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_000806e4(param_1,&DAT_000da64b,0xb);
  *puVar1 = 0;
  return &DAT_000da64b;
}
