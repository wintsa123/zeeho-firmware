// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415641c2
// 地址：0x415641c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415641c2(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bdc(pvVar1);
    operator_delete(pvVar1);
  }
  *param_1 = 0;
  return;
}
