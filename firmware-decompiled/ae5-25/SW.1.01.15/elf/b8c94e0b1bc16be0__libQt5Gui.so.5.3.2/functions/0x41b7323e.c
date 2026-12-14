// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_41b7323e
// 地址：0x41b7323e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b7323e(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete__((void *)*param_1);
    }
    if ((void *)param_1[1] != (void *)0x0) {
      operator_delete__((void *)param_1[1]);
    }
    if ((void *)param_1[2] != (void *)0x0) {
      operator_delete__((void *)param_1[2]);
    }
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete__((void *)param_1[3]);
    }
    operator_delete(param_1);
  }
  return 0;
}
