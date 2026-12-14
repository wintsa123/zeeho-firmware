// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41875248、operator_delete、FUN_41873d10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41882eb0
// 地址：0x41882eb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41882eb0(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_41875248(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_41873d10(param_1 + 1);
  return param_1;
}
