// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006a9b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006aa50
// 地址：0x6aa50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006aa50(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)*(int *)(param_1 + 8);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1[8] = 0;
    piVar1[2] = 0;
    FUN_0006a9b4();
    piVar1 = (int *)iVar2;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_0006a9b4(param_1);
  return;
}
