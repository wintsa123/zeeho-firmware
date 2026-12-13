// 功能：功能未能确认；可见对 QPageSize::size 的调用。
// 名称：FUN_41b7694e
// 地址：0x41b7694e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_41b7694e(int param_1)

{
  undefined8 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  uVar1 = QPageSize::size((QPageSize *)(param_1 + 4));
  if (*(int *)(param_1 + 8) != 1) {
    uVar1 = CONCAT44((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  local_10 = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_c = (undefined4)uVar1;
  return CONCAT44(local_c,local_10);
}
