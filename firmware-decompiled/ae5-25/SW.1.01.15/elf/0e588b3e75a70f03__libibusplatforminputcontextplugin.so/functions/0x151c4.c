// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCharFormat::QTextCharFormat、QColor::QColor、QBrush::QBrush、QBrush::operator_cast_to_QVariant、QColor::operator_cast_to_QVariant，操作全局量 LAB_000151fa，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000151c4
// 地址：0x151c4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QTextFormat * FUN_000151c4(QTextFormat *param_1,int param_2)

{
  undefined4 uVar1;
  QVariant *pQVar2;
  int iVar3;
  QBrush aQStack_44 [4];
  QTextCharFormat aQStack_40 [8];
  QColor aQStack_38 [16];
  QColor aQStack_28 [20];

  QTextCharFormat::QTextCharFormat(aQStack_40);
  iVar3 = *(int *)(param_2 + 0xc);
  if (iVar3 == 2) {
    QColor::QColor(aQStack_28,*(uint *)(param_2 + 0x10));
    QBrush::QBrush(aQStack_44,aQStack_28,1);
    QBrush::operator_cast_to_QVariant((QBrush *)aQStack_38);
    pQVar2 = (QVariant *)0x821;
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 == 1) {
        uVar1 = *(undefined4 *)(param_2 + 0x10);
        switch(uVar1) {
        case 1:
        case 2:
          break;
        case 3:
          uVar1 = 4;
          break;
        case 4:
          QColor::QColor(aQStack_28,7);
          QColor::operator_cast_to_QVariant(aQStack_38);
          QTextFormat::setProperty((int)aQStack_40,(QVariant *)0x2010);
          QVariant::~QVariant((QVariant *)aQStack_38);
          uVar1 = 6;
          break;
        default:
          uVar1 = 0;
        }
        QTextCharFormat::setUnderlineStyle(aQStack_40,uVar1);
      }
      goto LAB_000151fa;
    }
    QColor::QColor(aQStack_28,*(uint *)(param_2 + 0x10));
    QBrush::QBrush(aQStack_44,aQStack_28,1);
    QBrush::operator_cast_to_QVariant((QBrush *)aQStack_38);
    pQVar2 = (QVariant *)0x820;
  }
  QTextFormat::setProperty((int)aQStack_40,pQVar2);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QBrush::~QBrush(aQStack_44);
LAB_000151fa:
  QTextFormat::QTextFormat(param_1,(QTextFormat *)aQStack_40);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_40);
  return param_1;
}
