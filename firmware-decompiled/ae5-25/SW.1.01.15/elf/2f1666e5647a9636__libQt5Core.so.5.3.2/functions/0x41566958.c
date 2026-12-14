// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41566958
// 地址：0x41566958
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41566958(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x24);
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bdc(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_414d7bdc(param_1 + 0x20);
  FUN_414d7bdc(param_1 + 0x1c);
  FUN_414d7bdc(param_1 + 0x18);
  FUN_414d7bdc(param_1 + 0x14);
  FUN_414d7bdc(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  FUN_414d7bdc(param_1 + 8);
  return param_1;
}
