// 功能：QWidgetTextControl：设置 FocusToAnchor。
// 名称：setFocusToAnchor
// 地址：0x4190ba54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setFocusToAnchor(QTextCursor const&) */

bool __thiscall QWidgetTextControl::setFocusToAnchor(QWidgetTextControl *this,QTextCursor *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar3 = *(int *)(this + 4);
  bVar2 = false;
  if ((*(uint *)(iVar3 + 0x5c) & 8) != 0) {
    FUN_41909d10(&local_34,iVar3,param_1);
    bVar2 = *(int *)(local_34 + 4) != 0;
    if (bVar2) {
      selectionRect(this);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      updateRequest(this,(QRectF *)&local_30);
      uVar1 = QTextCursor::selectionStart();
      QTextCursor::setPosition(iVar3 + 0x48,uVar1,0);
      uVar1 = QTextCursor::selectionEnd();
      QTextCursor::setPosition(iVar3 + 0x48,uVar1,1);
      *(undefined1 *)(iVar3 + 0x4c) = 1;
      selectionRect(this);
      local_30 = extraout_s0_00;
      local_2c = extraout_s1_00;
      local_28 = extraout_s2_00;
      local_24 = extraout_s3_00;
      updateRequest(this,(QRectF *)&local_30);
      visibilityRequest(this,(QRectF *)&local_30);
    }
    FUN_4186e0ca(&local_34);
  }
  return bVar2;
}
