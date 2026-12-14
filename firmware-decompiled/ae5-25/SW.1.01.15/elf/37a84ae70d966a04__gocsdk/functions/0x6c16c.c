// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006cd6c、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c16c
// 地址：0x6c16c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006c16c(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x30);
  if (pvVar1 != (void *)0x0) {
    FUN_0006cd6c(pvVar1);
    operator_delete(pvVar1);
  }
  return param_1;
}
