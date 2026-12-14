// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、FUN_415cc1de、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cefb8
// 地址：0x415cefb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cefb8(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      FUN_414d7bdc((int)pvVar1 + 8);
      FUN_415cc1de(pvVar1);
      operator_delete(pvVar1);
    }
  }
  return;
}
