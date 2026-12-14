// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093804
// 地址：0x93804
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00093804(int param_1)

{
  undefined1 *puVar1;

  if (7 < *(int *)(param_1 + 0x48)) {
    puVar1 = *(undefined1 **)(param_1 + 0x3c);
    *(undefined1 **)(param_1 + 0x3c) = puVar1 + 1;
    *puVar1 = *(undefined1 *)(param_1 + 0x47);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) << 8;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -8;
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return;
}
