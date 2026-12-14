// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、FUN_41b995d4、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_41b99612
// 地址：0x41b99612
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b99612(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834(*param_1);
  if ((iVar1 == 0) && (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    FUN_41b995d4(pvVar2);
    operator_delete(pvVar2);
  }
  return param_1;
}
