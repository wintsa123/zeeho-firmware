// 功能：QTextDocumentLayout：调整大小 InlineObject。
// 名称：resizeInlineObject
// 地址：0x41b3861c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::resizeInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QTextDocumentLayout::resizeInlineObject
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  QFontMetrics aQStack_58 [4];
  QTextFormat aQStack_54 [8];
  undefined8 local_4c;
  undefined4 local_44 [2];
  int *local_3c;
  undefined1 auStack_38 [12];

  iVar2 = *(int *)(param_1 + 4);
  local_60 = param_2;
  uStack_5c = param_3;
  QTextFormat::toCharFormat();
  local_44[0] = QTextFormat::intProperty(aQStack_54,0x2f00);
  FUN_41b35824(&local_3c,iVar2 + 0x40,(QTextFormat *)local_44);
  iVar1 = FUN_41ae3b82(auStack_38);
  if (iVar1 == 0) goto LAB_41b3866a;
  uVar5 = (**(code **)(*local_3c + 8))(local_3c,*(undefined4 *)(iVar2 + 0x48),param_4,param_5);
  local_4c = uVar5;
  QTextDocument::objectForFormat(*(QTextFormat **)(iVar2 + 0x48));
  iVar1 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
  if (iVar1 != 0) {
    FUN_41b2c6bc((QTextFormat *)local_44,iVar1);
    iVar2 = FUN_41b3c3d4((QTextFormat *)local_44);
    QTextFormat::~QTextFormat((QTextFormat *)local_44);
    iVar1 = FUN_41b367b0(iVar1);
    uVar6 = VectorFloatToSignedFixed((int)uVar5,0x20,6);
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0xc) = uVar6;
    uVar7 = VectorFloatToSignedFixed((int)((ulonglong)uVar5 >> 0x20),0x20,6);
    *(undefined4 *)(iVar1 + 0x10) = uVar7;
    *(undefined4 *)(iVar1 + 0x40) = uVar6;
    *(undefined4 *)(iVar1 + 0x44) = uVar6;
    if (iVar2 != 0) {
      uVar5 = 0;
    }
  }
  fVar4 = (float)((ulonglong)uVar5 >> 0x20);
  QTextInlineObject::setWidth((QTextInlineObject *)&local_60,(float)uVar5);
  QTextCharFormat::font();
  QFontMetrics::QFontMetrics(aQStack_58,(QFont *)local_44);
  QFont::~QFont((QFont *)local_44);
  iVar1 = QTextFormat::intProperty(aQStack_54,0x2021);
  if (iVar1 == 3) {
    fVar3 = fVar4 * 0.5;
    fVar4 = fVar3;
LAB_41b38756:
    QTextInlineObject::setDescent((QTextInlineObject *)&local_60,fVar3);
  }
  else {
    if (iVar1 != 6) {
      fVar3 = 0.0;
      goto LAB_41b38756;
    }
    uVar6 = QFontMetrics::descent(aQStack_58);
    fVar3 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    QTextInlineObject::setDescent((QTextInlineObject *)&local_60,fVar3);
    uVar6 = QFontMetrics::descent(aQStack_58);
    fVar3 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = fVar4 - fVar3;
  }
  QTextInlineObject::setAscent((QTextInlineObject *)&local_60,fVar4);
  QFontMetrics::~QFontMetrics(aQStack_58);
LAB_41b3866a:
  FUN_41ad7864(auStack_38);
  QTextFormat::~QTextFormat(aQStack_54);
  return;
}
