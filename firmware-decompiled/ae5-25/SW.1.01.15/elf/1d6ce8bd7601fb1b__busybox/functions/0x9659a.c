// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009659a
// 地址：0x9659a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009659a(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0008603c();
  }
  *param_1 = 0;
  return;
}
