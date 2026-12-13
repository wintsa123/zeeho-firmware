// 功能：QRasterPaintEngine：更新 Brush。
// 名称：updateBrush
// 地址：0x41b841f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::updateBrush(QBrush const&) */

void __thiscall QRasterPaintEngine::updateBrush(QRasterPaintEngine *this,QBrush *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QTransform aQStack_4c [44];

  iVar5 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  uVar3 = FUN_41b7df06(iVar5);
  *(undefined4 *)(iVar2 + 0x1d4) = uVar3;
  FUN_41b82edc(iVar2 + 0x194,param_1,*(undefined4 *)(iVar2 + 0x21c),*(undefined4 *)(iVar2 + 0xf8));
  if ((*(uint *)(iVar2 + 0x214) & 0x40) == 0) {
    FUN_41aee078(aQStack_4c,*(int *)param_1 + 0x18);
    iVar4 = QTransform::type(aQStack_4c);
    if (iVar4 < 0) goto LAB_41b84262;
  }
  uVar3 = *(undefined4 *)(this + 0x10);
  iVar5 = *(int *)(*(int *)(iVar5 + 8) + 4);
  if (iVar5 == 0) {
    FUN_41aee078(aQStack_4c,0x6c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b8424c);
    (*pcVar1)();
  }
  FUN_41aee078(aQStack_4c,iVar5 + 0x68);
  QTransform::translate(aQStack_4c,*(float *)(iVar5 + 4),*(float *)(iVar5 + 8));
  FUN_41b803d0(uVar3,iVar2 + 0x194,param_1,aQStack_4c);
LAB_41b84262:
  QBrush::operator=((QBrush *)(iVar2 + 400),param_1);
  *(undefined4 *)(iVar2 + 0x214) = 0;
  return;
}
