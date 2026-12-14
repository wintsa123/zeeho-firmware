// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc258、operator_delete、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d7094
// 地址：0x418d7094
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d7094(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    FUN_418dc258(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 != (void *)0x0) {
    FUN_4186e0ca(pvVar1);
    operator_delete(pvVar1);
  }
  return param_1;
}
