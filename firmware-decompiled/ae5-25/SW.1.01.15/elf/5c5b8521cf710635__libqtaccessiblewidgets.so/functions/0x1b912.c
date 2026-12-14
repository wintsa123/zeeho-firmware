// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b8f8、QArrayData::deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b912
// 地址：0x1b912
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b912(undefined4 *param_1)

{
  int iVar1;

  if ((*(int *)*param_1 == 0) || ((*(int *)*param_1 != -1 && (iVar1 = FUN_0001b8f8(), iVar1 == 0))))
  {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
