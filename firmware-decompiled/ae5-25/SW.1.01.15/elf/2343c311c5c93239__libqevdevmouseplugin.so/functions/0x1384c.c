// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000127ce、QArrayData::deallocate，根据条件分支处理，返回处理结果。
// 名称：FUN_0001384c
// 地址：0x1384c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001384c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000127ce(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,1,4);
  }
  return param_1;
}
