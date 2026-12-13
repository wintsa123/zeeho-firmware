// 功能：功能未能确认；可见调用方 QMessageBox::event。
// 名称：FUN_41918ff0
// 地址：0x41918ff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41918ff0(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x178);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x17c),0x10);
  FUN_4191ac32(iVar2,bVar1 ^ 1);
  return;
}
