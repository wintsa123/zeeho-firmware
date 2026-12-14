// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41decc9c
// 地址：0x41decc9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41decc9c(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;

  if (param_3 < *param_1) {
    puVar1 = (undefined4 *)(*param_2 + param_3 * 4);
    do {
      param_3 = param_3 + 1;
      *puVar1 = puVar1[1];
      puVar1 = puVar1 + 1;
    } while (param_3 < *param_1);
  }
  return;
}
