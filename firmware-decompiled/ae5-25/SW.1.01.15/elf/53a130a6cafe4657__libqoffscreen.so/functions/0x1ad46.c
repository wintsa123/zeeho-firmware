// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_0001ad46
// 地址：0x1ad46
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ad46(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00019460(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,1,4);
  }
  return param_1;
}
