// 功能：功能未能确认；可见对 QListData::detach 的调用。
// 名称：FUN_41adaa3e
// 地址：0x41adaa3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adaa3e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 8);
  uVar1 = QListData::detach((int)param_1);
  iVar4 = *param_1;
  FUN_41ada6b4(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
               iVar3 + 0x10 + iVar2 * 4);
  iVar2 = FUN_41ad6ab4(uVar1);
  if (iVar2 == 0) {
    FUN_41ada6d0(uVar1);
    return;
  }
  return;
}
