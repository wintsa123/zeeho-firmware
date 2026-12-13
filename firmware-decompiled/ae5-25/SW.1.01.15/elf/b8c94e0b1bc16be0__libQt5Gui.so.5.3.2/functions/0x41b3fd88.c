// 功能：功能未能确认；可见对 QTextCursor::insertBlock 的调用。
// 名称：FUN_41b3fd88
// 地址：0x41b3fd88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3fd88(int param_1,QTextBlockFormat *param_2,QTextCharFormat *param_3)

{
  int iVar1;
  int iVar2;
  QTextBlockFormat *local_1c;
  QTextCharFormat *pQStack_18;

  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x28) + 0xc);
  local_1c = param_2;
  pQStack_18 = param_3;
  if (iVar1 != iVar2) {
    FUN_41b34324(param_3,1,iVar1,iVar2,param_1);
    FUN_41b41f1c(param_3,param_1 + 0x28);
    local_1c = *(QTextBlockFormat **)(param_1 + 0x28);
    *(undefined4 **)(param_1 + 0x28) = &QListData::shared_null;
    FUN_41ada9e8(&local_1c);
  }
  QTextCursor::insertBlock((QTextCursor *)(param_1 + 0x38),param_2,param_3);
  if ((*(uint *)(param_1 + 0x3c) & 0xfffffffd) != 1) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
