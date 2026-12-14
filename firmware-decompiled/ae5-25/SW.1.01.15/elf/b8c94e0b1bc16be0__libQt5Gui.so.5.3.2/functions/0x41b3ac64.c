// 功能：实现 tableBoundingRect：处理相关业务逻辑；调用 QTextDocumentLayout::tableBoundingRect、FUN_41b3c360、FUN_41b3cd18、QTextFrame::firstPosition、FUN_41b367b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tableBoundingRect
// 地址：0x41b3ac64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::tableBoundingRect(QTextTable*) const */

undefined4 __thiscall
QTextDocumentLayout::tableBoundingRect(QTextDocumentLayout *this,QTextTable *param_1)

{
  int iVar1;
  QTextTable *this_00;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [2];
  undefined1 auStack_38 [8];
  undefined8 local_30;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_41b3c360(*(int *)(iVar2 + 0x4c) + 0xfc);
  if (iVar1 == 0) {
    FUN_41b3cd18(iVar2);
    local_48 = 0;
    local_44 = 0;
    QTextFrame::firstPosition();
    this_00 = param_1;
    while (this_00 != (QTextTable *)0x0) {
      iVar1 = FUN_41b367b0(this_00);
      uVar3 = FUN_41b3c3fc(iVar1 + 4);
      local_30 = uVar3;
      FUN_41b3c33e(&local_48,&local_30);
      if ((this_00 != param_1) && (iVar2 = FUN_41b3c594(this_00), iVar2 != 0)) {
        QTextTable::cellAt((int)local_40);
        if (local_40[0] != 0) {
          FUN_41b3c4fe(auStack_38,iVar1,local_40);
          uVar3 = FUN_41b3c3fc(auStack_38);
          local_30 = uVar3;
          FUN_41b3c33e(&local_48,&local_30);
        }
      }
      this_00 = (QTextTable *)QTextFrame::parentFrame((QTextFrame *)this_00);
    }
    iVar1 = FUN_41b367b0(param_1);
    FUN_41b3c424(iVar1 + 0xc);
    local_30._0_4_ = local_48;
  }
  else {
    local_30._0_4_ = 0;
  }
  return (undefined4)local_30;
}
