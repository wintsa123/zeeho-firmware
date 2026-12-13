// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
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
