// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e694fe
// 地址：0x2e694fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e694fe(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == piVar1) {
      *param_1 = 0;
      return;
    }
    piVar2[1] = piVar1[1];
    *(int **)piVar1[1] = piVar2;
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    *param_1 = (int)piVar2;
  }
  return;
}
