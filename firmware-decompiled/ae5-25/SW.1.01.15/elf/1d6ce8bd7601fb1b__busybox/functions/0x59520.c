// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、DAT_000d9628，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00059520
// 地址：0x59520
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00059520(undefined1 param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(DAT_000d9a80 + 0x10);
  if (puVar1 < &DAT_000d9628) {
    *(int *)(DAT_000d9a80 + 0x10) = (int)puVar1 + 1;
    *(undefined1 *)puVar1 = param_1;
  }
  return;
}
