// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001219c、QArrayData::deallocate，根据条件分支处理，返回处理结果。
// 名称：FUN_00012b58
// 地址：0x12b58
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012b58(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001219c(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,1,4);
  }
  return param_1;
}
