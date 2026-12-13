// 功能：QWidgetTextControl：设置 ExtraSelections。
// 名称：setExtraSelections
// 地址：0x4190db96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setExtraSelections(QList<QTextEdit::ExtraSelection> const&) */

void __thiscall QWidgetTextControl::setExtraSelections(QWidgetTextControl *this,QList *param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  _func_void_Node_ptr *p_Var15;
  QTextFormat *pQVar16;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  _func_void_Node_ptr *local_48;
  _func_void_Node_ptr *local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar13 = *(int *)(this + 4);
  local_48 = (_func_void_Node_ptr *)&QHashData::shared_null;
  for (iVar14 = 0; iVar14 < *(int *)(*(int *)(iVar13 + 0xa4) + 4); iVar14 = iVar14 + 1) {
    local_44 = (_func_void_Node_ptr *)QTextCursor::anchor();
    FUN_4190e4fc(&local_48);
    if (*(int *)(local_48 + 0x18) <= *(int *)(local_48 + 0xc)) {
      QHashData::rehash((int)local_48);
    }
    piVar2 = (int *)FUN_4190e5ec(&local_48,&local_44,&local_40);
    fVar1 = local_40;
    piVar3 = (int *)QHashData::allocateNode((int)local_48);
    iVar8 = *piVar2;
    piVar3[1] = (int)fVar1;
    *piVar3 = iVar8;
    piVar3[2] = (int)local_44;
    piVar3[3] = iVar14;
    *piVar2 = (int)piVar3;
    *(int *)(local_48 + 0xc) = *(int *)(local_48 + 0xc) + 1;
  }
  iVar14 = 0;
  while( true ) {
    iVar8 = *(int *)param_1;
    if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) <= iVar14) break;
    pQVar16 = (QTextFormat *)(*(int *)(iVar8 + (*(int *)(iVar8 + 8) + iVar14) * 4 + 0x10) + 4);
    local_40 = (float)QTextCursor::anchor();
    FUN_4190e4fc(&local_48);
    puVar4 = (undefined4 *)FUN_4190e5ec(&local_48,(QRectF *)&local_40,0);
    p_Var15 = (_func_void_Node_ptr *)*puVar4;
    FUN_4190e4fc(&local_48);
    if (local_48 == p_Var15) {
LAB_4190dcbe:
      selectionRect((QTextCursor *)this);
      local_40 = extraout_s0;
      local_3c = extraout_s1;
      local_38 = extraout_s2;
      local_34 = extraout_s3;
      iVar8 = QTextFormat::boolProperty((int)pQVar16);
      if (iVar8 != 0) {
        local_40 = (0.0 - local_40) + local_40;
        local_38 = 0x4f000000;
      }
      updateRequest(this,(QRectF *)&local_40);
    }
    else {
      iVar11 = *(int *)(iVar13 + 0xa4);
      iVar9 = *(int *)(p_Var15 + 0xc);
      iVar6 = *(int *)(iVar11 + 0xc);
      iVar8 = QTextCursor::position();
      iVar5 = QTextCursor::position();
      if ((iVar8 != iVar5) ||
         (iVar8 = QTextFormat::operator==((QTextFormat *)(iVar11 + iVar9 * 0xc + iVar6 + 4),pQVar16)
         , iVar8 == 0)) goto LAB_4190dcbe;
      FUN_4190e54c(&local_48,p_Var15);
    }
    iVar14 = iVar14 + 1;
  }
  FUN_4190e4fc(&local_48);
  iVar14 = 0;
  do {
    local_44 = local_48;
    if (*(int *)(local_48 + 0x18) == iVar14) break;
    iVar14 = iVar14 + 1;
    local_44 = *(_func_void_Node_ptr **)(*(int *)(local_48 + 4) + -4 + iVar14 * 4);
  } while (local_48 == local_44);
  while (FUN_4190e4fc(&local_48), local_44 != local_48) {
    iVar5 = *(int *)(iVar13 + 0xa4);
    iVar8 = *(int *)(local_44 + 0xc);
    iVar14 = *(int *)(iVar5 + 0xc);
    selectionRect((QTextCursor *)this);
    local_40 = extraout_s0_00;
    local_3c = extraout_s1_00;
    local_38 = extraout_s2_00;
    local_34 = extraout_s3_00;
    iVar14 = QTextFormat::boolProperty(iVar8 * 0xc + iVar14 + iVar5 + 4);
    if (iVar14 != 0) {
      local_38 = 0x4f000000;
      local_40 = (0.0 - local_40) + local_40;
    }
    updateRequest(this,(QRectF *)&local_40);
    FUN_4190e298(&local_44);
  }
  iVar8 = iVar13 + 0xa4;
  iVar14 = *(int *)(iVar13 + 0xa4);
  uVar7 = *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
  uVar12 = 0;
  uVar10 = *(uint *)(iVar14 + 8) & 0x7fffffff;
  if ((int)uVar10 < (int)uVar7) {
    uVar12 = 8;
    uVar10 = uVar7;
  }
  else if (((-1 < *(char *)(iVar14 + 0xb)) && ((int)uVar7 < *(int *)(iVar14 + 4))) &&
          ((int)uVar7 < (int)uVar10 >> 1)) {
    uVar12 = 8;
    uVar10 = uVar7;
  }
  FUN_4190e738(iVar8,uVar7,uVar10,uVar12);
  for (iVar14 = 0; iVar14 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
      iVar14 = iVar14 + 1) {
    FUN_4190e928(iVar8);
    QTextCursor::operator=
              ((QTextCursor *)
               (*(int *)(iVar13 + 0xa4) + *(int *)(*(int *)(iVar13 + 0xa4) + 0xc) + iVar14 * 0xc),
               *(QTextCursor **)
                (*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + iVar14) * 4 + 0x10));
    FUN_4190e928(iVar8);
    QTextFormat::operator=
              ((QTextFormat *)
               (*(int *)(iVar13 + 0xa4) + iVar14 * 0xc + *(int *)(*(int *)(iVar13 + 0xa4) + 0xc) + 4
               ),(QTextFormat *)
                 (*(int *)(*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + iVar14) * 4 + 0x10) +
                 4));
  }
  iVar13 = FUN_4186e0b6(local_48 + 8);
  if (iVar13 == 0) {
    QHashData::free_helper(local_48);
  }
  return;
}
