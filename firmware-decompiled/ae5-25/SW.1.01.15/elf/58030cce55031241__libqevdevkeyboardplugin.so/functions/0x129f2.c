// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012976、QArrayData::deallocate，根据条件分支处理，返回处理结果。
// 名称：FUN_000129f2
// 地址：0x129f2
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000129f2(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00012976(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
