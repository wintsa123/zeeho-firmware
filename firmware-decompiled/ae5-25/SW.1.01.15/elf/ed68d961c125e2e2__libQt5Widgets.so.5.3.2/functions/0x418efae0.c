// 功能：功能未能确认；可见对 QChar::toUpper 的调用。
// 名称：FUN_418efae0
// 地址：0x418efae0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418efae0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)*param_1;
  if ((int)param_1[1] < *(int *)(iVar2 + 4)) {
    uVar1 = (uint)*(ushort *)(iVar2 + param_1[1] * 2 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  QChar::toUpper(uVar1);
  return;
}
