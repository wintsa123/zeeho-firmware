// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bbc、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cdb6c
// 地址：0x415cdb6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cdb6c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_414d7bbc((int)param_1 + 0x14);
  FUN_414d7bbc((int)param_1 + 0x10);
  FUN_414d7bbc((int)param_1 + 4);
  operator_delete(param_1);
  return;
}
