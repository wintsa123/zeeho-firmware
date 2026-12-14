// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextItem::font、QFont::operator_cast_to_QVariant、FUN_41b251be、QTextItem::text、QVariant::QVariant，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba72c0
// 地址：0x41ba72c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba72c0(int param_1,undefined4 *param_2,QTextItem *param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 *local_60;
  undefined4 local_5c;
  float local_58 [2];
  void *local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if ((*(byte *)(param_1 + 0x18) & 4) == 0) {
    local_60 = &QListData::shared_null;
    QTextItem::font();
    QFont::operator_cast_to_QVariant((QFont *)local_50);
    FUN_41b251be((QList *)&local_60,(QFont *)local_50);
    QTextItem::text();
    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_5c);
    FUN_41b251be((QList *)&local_60,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    FUN_41ad6ade((QString *)&local_5c);
    QVariant::~QVariant((QVariant *)local_50);
    QFont::~QFont((QFont *)local_58);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    QVariant::QVariant((QVariant *)&local_40,(QList *)&local_60);
    iVar2 = FUN_41bab23e(uVar4,0x23,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    uVar4 = FUN_41ba6da4(*(undefined4 *)(param_1 + 0x14),param_2,2);
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    FUN_41b24ebc((QList *)&local_60);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    pvVar1 = operator_new(0x54);
    FUN_41ba6c14(pvVar1,param_3);
    local_50[0] = pvVar1;
    QVariant::QVariant((QVariant *)&local_40,0x1f,(QFont *)local_50,1);
    iVar2 = FUN_41bab23e(uVar4,0x24,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    QTextItem::font();
    QFont::setUnderline((QFont *)local_50,false);
    QFont::setStrikeOut((QFont *)local_50,false);
    QFont::setOverline((QFont *)local_50,false);
    local_60 = (undefined4 *)0x0;
    if (param_3[0x10] != (QTextItem)0x0) {
      local_60 = (undefined4 *)VectorSignedFixedToFloat(*(undefined4 *)(param_3 + 8),0x20,6);
    }
    local_5c = QTextItem::renderFlags(param_3);
    uVar8 = *(undefined4 *)((int)local_50[0] + 0x30);
    uVar4 = qt_defaultDpiY();
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    local_58[0] = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_58[0] = local_58[0] / fVar7;
    QFont::operator_cast_to_QVariant((QFont *)&local_40);
    FUN_41baae6a(uVar3,(QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
    uVar4 = FUN_41ba6da4(*(undefined4 *)(param_1 + 0x14),param_2,2);
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    FUN_41baa702(*(undefined4 *)(param_1 + 0x14),(QList *)&local_60,1);
    FUN_41baa702(*(undefined4 *)(param_1 + 0x14),(QFont *)local_58,1);
    uVar4 = FUN_41ba6ddc(*(undefined4 *)(param_1 + 0x14),&local_5c,1);
    *(undefined4 *)(iVar2 + 8) = uVar4;
    QFont::~QFont((QFont *)local_50);
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f) < 0) {
    fVar7 = (float)QTextItem::width(param_3);
    fVar5 = (float)QTextItem::ascent(param_3);
    fVar6 = (float)QTextItem::descent(param_3);
    local_40 = *param_2;
    local_3c = param_2[1];
    local_38 = VectorSignedToFloat((int)fVar7,(byte)(in_fpscr >> 0x16) & 3);
    local_34 = VectorSignedToFloat((int)(fVar5 + fVar6 + 1.0),(byte)(in_fpscr >> 0x16) & 3);
    FUN_41baa2d0(iVar2,(QVariant *)&local_40);
  }
  return;
}
