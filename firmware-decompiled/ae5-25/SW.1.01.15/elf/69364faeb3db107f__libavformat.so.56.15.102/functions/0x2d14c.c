// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d138，操作全局量 LAB_0002d16e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d14c
// 地址：0x2d14c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002d14c(int param_1)

{
  int iVar1;

  if (param_1 == 0) goto LAB_0002d16e;
  iVar1 = 0;
  while (iVar1 = FUN_0002d138(iVar1), iVar1 != 0) {
    if (*(int *)(iVar1 + 0x38) == param_1) goto LAB_0002d16e;
  }
  iVar1 = FUN_0002d138();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x38) != 0) break;
LAB_0002d16e:
    iVar1 = FUN_0002d138();
  }
  return *(int *)(iVar1 + 0x38);
}
