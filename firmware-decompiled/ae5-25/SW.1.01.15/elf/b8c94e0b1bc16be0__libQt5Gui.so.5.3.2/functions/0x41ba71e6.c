// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFont::operator_cast_to_QVariant、FUN_41b251be、QVariant::~QVariant、QVariant::QVariant、VectorSignedToFloat，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba71e6
// 地址：0x41ba71e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba71e6(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 *local_44;
  float local_40;
  float local_3c;
  QFont aQStack_38 [20];

  iVar3 = 0;
  local_44 = &QListData::shared_null;
  QFont::operator_cast_to_QVariant(aQStack_38);
  FUN_41b251be((QList *)&local_44,aQStack_38);
  QVariant::~QVariant((QVariant *)aQStack_38);
  while (iVar3 < param_2[3]) {
    QVariant::QVariant((QVariant *)aQStack_38,*(uint *)(param_2[1] + iVar3 * 4));
    FUN_41b251be((QList *)&local_44,aQStack_38);
    QVariant::~QVariant((QVariant *)aQStack_38);
    iVar1 = iVar3 * 8;
    iVar2 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    local_40 = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + iVar2),
                                          (byte)(in_fpscr >> 0x16) & 3);
    local_3c = (float)VectorSignedToFloat(*(undefined4 *)(*param_2 + iVar1 + 4),
                                          (byte)(in_fpscr >> 0x16) & 3);
    local_40 = local_40 * 0.015625;
    local_3c = local_3c * 0.015625;
    QVariant::QVariant((QVariant *)aQStack_38,(QPointF *)&local_40);
    FUN_41b251be((QList *)&local_44,aQStack_38);
    QVariant::~QVariant((QVariant *)aQStack_38);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  QVariant::QVariant((QVariant *)aQStack_38,(QList *)&local_44);
  FUN_41bab23e(uVar4,0x2c,aQStack_38);
  QVariant::~QVariant((QVariant *)aQStack_38);
  FUN_41b24ebc((QList *)&local_44);
  return;
}
