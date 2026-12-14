// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005953c，操作全局量 DAT_000d9a80，包含循环遍历。
// 名称：FUN_00059568
// 地址：0x59568
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00059568(int *param_1)

{
  *DAT_000d9a80 = *DAT_000d9a80 ^ 1;
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    FUN_0005953c(param_1[2]);
    (*(code *)param_1[1])(param_1);
  }
  return;
}
