// 功能：构造 QFontEngineQPA 对象。
// 名称：QFontEngineQPA
// 地址：0x41b54144
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::QFontEngineQPA(QFontDef const&, QByteArray const&) */

QFontEngineQPA * __thiscall
QFontEngineQPA::QFontEngineQPA(QFontEngineQPA *this,QFontDef *param_1,QByteArray *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  QVariant aQStack_28 [20];

  QFontEngine::QFontEngine((QFontEngine *)this,6);
  *(undefined ***)this = &PTR__QFontEngineQPA_41bf2408;
  iVar3 = *(int *)param_2;
  uVar4 = *(undefined4 *)(iVar3 + 4);
  *(int *)(this + 0x88) = *(int *)(iVar3 + 0xc) + iVar3;
  *(undefined4 *)(this + 0x8c) = uVar4;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 **)(this + 0xac) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xbc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 200) = &QArrayData::shared_null;
  FUN_41b54a40(this + 0xc,param_1);
  *(undefined4 *)(this + 0x4c) = 100;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xcc] = (QFontEngineQPA)0x0;
  this[0xb4] = (QFontEngineQPA)0x1;
  iVar3 = verifyHeader(*(uchar **)(this + 0x88),*(int *)(this + 0x8c));
  if (iVar3 != 0) {
    iVar3 = *(int *)(this + 0x88);
    iVar6 = *(int *)(this + 0x8c);
    this[0xb4] = (QFontEngineQPA)(*(int *)(iVar3 + 4) == -1);
    for (local_34 = ((*(ushort *)(iVar3 + 10) & 0xff) << 8 | (uint)(*(ushort *)(iVar3 + 10) >> 8)) +
                    0xc + iVar3; local_34 <= (uint)(iVar6 + -8 + iVar3); local_34 = local_34 + uVar2
        ) {
      iVar1 = FUN_41b549e6(&local_34);
      local_34 = local_34 + 2;
      uVar2 = FUN_41b549fa(&local_34);
      if (iVar1 == 0) {
        *(uint *)(this + 0x94) = local_34 - *(int *)(this + 0x88);
        *(uint *)(this + 0x98) = uVar2;
      }
      else if (iVar1 == 1) {
        *(uint *)(this + 0x9c) = local_34 - *(int *)(this + 0x88);
        *(uint *)(this + 0xa0) = uVar2 >> 2;
      }
      else if (iVar1 == 2) {
        *(uint *)(this + 0xa4) = local_34 - *(int *)(this + 0x88);
        *(uint *)(this + 0xa8) = uVar2;
      }
    }
    extractHeaderField((QFontEngineQPA *)aQStack_28,*(undefined4 *)(this + 0x88),1);
    ::QVariant::toString();
    QString::toLocal8Bit_helper((QChar *)&local_30,*(int *)(local_2c + 0xc) + local_2c);
    uVar4 = *(undefined4 *)(this + 0xb8);
    *(undefined4 *)(this + 0xb8) = local_30;
    local_30 = uVar4;
    FUN_41adc2cc((QChar *)&local_30);
    FUN_41ad6ade(&local_2c);
    ::QVariant::~QVariant(aQStack_28);
    extractHeaderField((QFontEngineQPA *)aQStack_28,*(undefined4 *)(this + 0x88),2);
    uVar4 = ::QVariant::toInt((bool *)aQStack_28);
    *(undefined4 *)(this + 0xc0) = uVar4;
    ::QVariant::~QVariant(aQStack_28);
    if (*(int *)(this + 0x94) != 0) {
      iVar3 = QFontEngine::getCMap
                        ((uchar *)(*(int *)(this + 0x94) + *(int *)(this + 0x88)),
                         *(uint *)(this + 0x98),(bool *)(this + 0x52),(int *)(this + 0x98));
      *(int *)(this + 0x90) = iVar3;
      if (iVar3 != 0) {
        iVar3 = iVar3 - *(int *)(this + 0x88);
      }
      *(int *)(this + 0x94) = iVar3;
    }
    if (*(int *)(this + 0x9c) != 0) {
      puVar5 = (uint *)(*(int *)(this + 0x88) + *(int *)(this + 0x9c));
      for (iVar3 = 0; *(int *)(this + 0xa0) != iVar3; iVar3 = iVar3 + 1) {
        uVar2 = *puVar5;
        if ((uVar2 != 0xffffffff) &&
           (*(uint *)(this + 0xa8) <=
            (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18))) {
          *(undefined4 *)(this + 0x9c) = 0;
          *(undefined4 *)(this + 0xa0) = 0;
          return this;
        }
        puVar5 = puVar5 + 1;
      }
    }
  }
  return this;
}
