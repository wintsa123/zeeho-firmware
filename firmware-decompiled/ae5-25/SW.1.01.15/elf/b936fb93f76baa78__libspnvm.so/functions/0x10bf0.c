// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_00010bf0
// 地址：0x10bf0
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void FUN_00010bf0(int param_1)

{
  int *piVar1;

  for (piVar1 = gpstNvmSectTable; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[3]) {
  }
  return;
}
