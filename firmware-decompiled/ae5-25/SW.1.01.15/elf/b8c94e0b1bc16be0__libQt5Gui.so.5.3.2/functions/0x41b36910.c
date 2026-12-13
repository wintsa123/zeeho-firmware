// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextTable::cellAt 的调用。
// 名称：FUN_41b36910
// 地址：0x41b36910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b36910(undefined4 param_1,QTextFrame *param_2)

{
  int iVar1;
  int iVar2;
  QTextFrame *this;
  undefined8 uVar3;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [2];
  undefined1 auStack_38 [8];
  undefined8 local_30;

  local_48 = 0;
  local_44 = 0;
  QTextFrame::firstPosition();
  this = param_2;
  while (this != (QTextFrame *)0x0) {
    iVar1 = FUN_41b367b0(this);
    uVar3 = FUN_41b3c3fc(iVar1 + 4);
    local_30 = uVar3;
    FUN_41b3c33e(&local_48,&local_30);
    iVar2 = FUN_41b3c594(this);
    if (iVar2 != 0) {
      QTextTable::cellAt((int)local_40);
      if (local_40[0] != 0) {
        FUN_41b3c4fe(auStack_38,iVar1,local_40);
        uVar3 = FUN_41b3c3fc(auStack_38);
        local_30 = uVar3;
        FUN_41b3c33e(&local_48,&local_30);
      }
    }
    this = (QTextFrame *)QTextFrame::parentFrame(this);
  }
  iVar1 = FUN_41b367b0(param_2);
  FUN_41b3c424(iVar1 + 0xc);
  return local_48;
}
