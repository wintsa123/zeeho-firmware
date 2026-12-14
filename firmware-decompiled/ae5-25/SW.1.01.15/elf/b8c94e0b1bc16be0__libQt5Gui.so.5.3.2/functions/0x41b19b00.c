// 功能：实现 fontEngine：处理相关业务逻辑；调用 QTextEngine::fontEngine、QFont::QFont、QRawFont::isValid、QFontEngineMultiQPA::createMultiFontEngine、FUN_41aefe48，操作全局量 LAB_41b19b62、LAB_41b19c2e，根据条件分支处理，读写参数对象字段。
// 名称：fontEngine
// 地址：0x41b19b00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::fontEngine(QScriptItem const&, QFixed*, QFixed*, QFixed*) const */

int * __thiscall
QTextEngine::fontEngine
          (QTextEngine *this,QScriptItem *param_1,QFixed *param_2,QFixed *param_3,QFixed *param_4)

{
  QScriptItem QVar1;
  int iVar2;
  int *piVar3;
  QFontEngine *pQVar4;
  QFontPrivate *pQVar5;
  QAbstractTextDocumentLayout *this_00;
  QPaintDevice *pQVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  float fVar11;
  QFontPrivate *local_40;
  undefined4 local_3c;
  QScriptItem aQStack_38 [8];
  QFontPrivate *local_30;
  undefined4 local_2c;

  QVar1 = param_1[4];
  QFont::QFont((QFont *)&local_40,(QFont *)(this + 0x1c));
  uVar9 = (byte)QVar1 & 0x7f;
  if ((int)((uint)(byte)this[0x54] << 0x19) < 0) {
    iVar2 = QRawFont::isValid((QRawFont *)(this + 0x24));
    if (iVar2 == 0) goto LAB_41b19b62;
    piVar8 = *(int **)(this + 4);
    if (((piVar8 == (int *)0x0) || (piVar8[1] != 1)) || (*(uint *)(this + 0xc) != uVar9)) {
      piVar8 = (int *)QFontEngineMultiQPA::createMultiFontEngine
                                ((QFontEngine *)**(undefined4 **)(this + 0x24),uVar9);
      *(uint *)(this + 0xc) = uVar9;
      *(int **)(this + 4) = piVar8;
      FUN_41aefe48(piVar8 + 2);
      if (*(int *)(this + 8) != 0) {
        FUN_41b195cc();
        *(undefined4 *)(this + 8) = 0;
      }
    }
    piVar3 = (int *)(((byte)param_1[5] & 0x7f) >> 5);
    if (((byte)param_1[5] & 0x60) != 0) {
      piVar3 = *(int **)(this + 8);
      if (piVar3 != (int *)0x0) {
        if (param_2 == (QFixed *)0x0) goto LAB_41b19c2e;
        goto LAB_41b19d94;
      }
      piVar3 = (int *)**(undefined4 **)(this + 0x24);
      pcVar10 = *(code **)(*piVar3 + 0xb4);
      fVar11 = (float)QRawFont::pixelSize((QRawFont *)(this + 0x24));
      pQVar4 = (QFontEngine *)(*pcVar10)(fVar11 * 0.7,piVar3);
      FUN_41aefe48(pQVar4 + 8);
      piVar3 = (int *)QFontEngineMultiQPA::createMultiFontEngine(pQVar4,uVar9);
      FUN_41aefe48(piVar3 + 2);
      *(int **)(this + 8) = piVar3;
      iVar2 = FUN_41ad7834(pQVar4 + 8);
      if ((iVar2 == 0) && (pQVar4 != (QFontEngine *)0x0)) {
        (**(code **)(*(int *)pQVar4 + 4))(pQVar4);
      }
      goto LAB_41b19c1e;
    }
    if (param_2 == (QFixed *)0x0) {
      piVar3 = piVar8;
      goto LAB_41b19c2e;
    }
LAB_41b19d94:
    uVar7 = (**(code **)(*piVar8 + 0x78))(piVar8);
    pcVar10 = *(code **)(*piVar8 + 0x7c);
    *(undefined4 *)param_2 = uVar7;
    uVar7 = (*pcVar10)(piVar8);
    *(undefined4 *)param_3 = uVar7;
    uVar7 = (**(code **)(*piVar8 + 0x80))(piVar8);
    *(undefined4 *)param_4 = uVar7;
  }
  else {
LAB_41b19b62:
    iVar2 = FUN_41b1d980(this);
    piVar8 = *(int **)(this + 4);
    if (iVar2 == 0) {
      if (((piVar8 == (int *)0x0) || (*(uint *)(this + 0xc) != uVar9)) ||
         (*(int *)(this + 0x10) != -1)) {
        piVar8 = (int *)QFontPrivate::engineForScript(local_40,uVar9);
        if (piVar8 != (int *)0x0) {
          FUN_41aefe48(piVar8 + 2);
        }
        if (*(int *)(this + 4) != 0) {
          FUN_41b195cc();
        }
        *(int **)(this + 4) = piVar8;
        *(uint *)(this + 0xc) = uVar9;
        *(undefined4 *)(this + 0x10) = 0xffffffff;
        *(undefined4 *)(this + 0x14) = 0xffffffff;
        *(undefined4 *)(this + 8) = 0;
      }
      piVar3 = (int *)0x0;
    }
    else if ((((piVar8 == (int *)0x0) || (*(int *)(this + 0x10) != *(int *)param_1)) ||
             (iVar2 = FUN_41b180c4(*(undefined4 *)(this + 0x5c),param_1),
             *(int *)(this + 0x14) != iVar2)) || (*(uint *)(this + 0xc) != uVar9)) {
      format(aQStack_38);
      QTextCharFormat::font();
      uVar7 = local_2c;
      pQVar5 = local_30;
      local_30 = local_40;
      local_40 = pQVar5;
      local_2c = local_3c;
      local_3c = uVar7;
      QFont::~QFont((QFont *)&local_30);
      if ((*(int *)(this + 0x28) == 0) ||
         (this_00 = *(QAbstractTextDocumentLayout **)(*(int *)(this + 0x28) + 0x94),
         this_00 == (QAbstractTextDocumentLayout *)0x0)) {
        QFont::resolve((QFont *)&local_30);
LAB_41b19c98:
        uVar7 = local_2c;
        pQVar5 = local_30;
        local_30 = local_40;
        local_40 = pQVar5;
        local_2c = local_3c;
        local_3c = uVar7;
        QFont::~QFont((QFont *)&local_30);
      }
      else {
        pQVar6 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this_00);
        if (pQVar6 != (QPaintDevice *)0x0) {
          QFont::QFont((QFont *)&local_30,(QFont *)&local_40,pQVar6);
          goto LAB_41b19c98;
        }
      }
      piVar8 = (int *)QFontPrivate::engineForScript(local_40,uVar9);
      iVar2 = QTextFormat::intProperty((QTextFormat *)aQStack_38,0x2021);
      if (iVar2 - 1U < 2) {
        iVar2 = QFont::pointSize((QFont *)&local_40);
        if (iVar2 == -1) {
          iVar2 = QFont::pixelSize((QFont *)&local_40);
          QFont::setPixelSize((QFont *)&local_40,(iVar2 << 1) / 3);
        }
        else {
          iVar2 = QFont::pointSize((QFont *)&local_40);
          QFont::setPointSize((QFont *)&local_40,(iVar2 << 1) / 3);
        }
        piVar3 = (int *)QFontPrivate::engineForScript(local_40,uVar9);
      }
      else {
        piVar3 = (int *)0x0;
      }
      if (piVar8 != (int *)0x0) {
        FUN_41aefe48(piVar8 + 2);
      }
      if (*(int *)(this + 4) != 0) {
        FUN_41b195cc();
      }
      *(int **)(this + 4) = piVar8;
      if (piVar3 != (int *)0x0) {
        FUN_41aefe48(piVar3 + 2);
      }
      if (*(int *)(this + 8) != 0) {
        FUN_41b195cc();
      }
      uVar7 = *(undefined4 *)param_1;
      *(int **)(this + 8) = piVar3;
      *(uint *)(this + 0xc) = uVar9;
      *(undefined4 *)(this + 0x10) = uVar7;
      uVar7 = FUN_41b180c4(*(undefined4 *)(this + 0x5c),param_1);
      *(undefined4 *)(this + 0x14) = uVar7;
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
    }
    else {
      piVar3 = *(int **)(this + 8);
    }
    if (((byte)param_1[5] & 0xe0) == 0x60) {
      pQVar5 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
      piVar3 = (int *)QFontPrivate::engineForScript(pQVar5,uVar9);
    }
LAB_41b19c1e:
    if (param_2 != (QFixed *)0x0) goto LAB_41b19d94;
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = piVar8;
  }
LAB_41b19c2e:
  QFont::~QFont((QFont *)&local_40);
  return piVar3;
}
