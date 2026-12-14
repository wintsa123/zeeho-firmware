// 功能：实现 event：处理相关业务逻辑；调用 QMenu::event、QStyleHintReturnMask::QStyleHintReturnMask、QStyleOption::QStyleOption、QStyleOption::init、QWidget::style，操作全局量 DAT_41a3a628，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418ec404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::event(QEvent*) */

undefined4 __thiscall QMenu::event(QMenu *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QStyleHintReturnMask aQStack_5c [8];
  QRegion aQStack_54 [4];
  QStyleOption aQStack_50 [52];

  uVar1 = *(ushort *)(param_1 + 8);
  iVar5 = *(int *)(this + 4);
  if (uVar1 == 0x33) {
    if ((*(int *)(param_1 + 0x18) - 0x1000000U < 0x16) &&
       ((int)((0x3c0031U >> (*(int *)(param_1 + 0x18) - 0x1000000U & 0xff)) << 0x1f) < 0)) {
      param_1[10] = (QEvent)((byte)param_1[10] | 4);
      return 1;
    }
  }
  else if (uVar1 < 0x34) {
    if (uVar1 == 0xe) {
      QStyleHintReturnMask::QStyleHintReturnMask(aQStack_5c);
      QStyleOption::QStyleOption(aQStack_50,1,0);
      QStyleOption::init(aQStack_50,(QWidget *)this);
      piVar3 = (int *)QWidget::style((QWidget *)this);
      iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x51,aQStack_50,this,aQStack_5c);
      if (iVar4 != 0) {
        QWidget::setMask((QWidget *)this,aQStack_54);
      }
      *(byte *)(iVar5 + 0x100) = *(byte *)(iVar5 + 0x100) | 1;
      FUN_418e91b2(iVar5);
      QStyleOption::~QStyleOption(aQStack_50);
      QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_5c);
    }
    else if (uVar1 == 0x11) {
      DAT_41a3a628 = 0;
      FUN_418e91b2(iVar5);
      if (*(int *)(iVar5 + 0x128) != 0) {
        FUN_418ea5a4(iVar5,*(int *)(iVar5 + 0x128),0,0);
      }
    }
    else if ((uVar1 == 6) && (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2)) {
      (**(code **)(*(int *)this + 0x5c))();
      return 1;
    }
  }
  else if (uVar1 == 0x4b) {
    FUN_418e82c2(iVar5);
  }
  else if ((uVar1 == 0x52) && (*(int *)(iVar5 + 300) != 0)) {
    QBasicTimer::stop();
    internalDelayedPopup(this);
  }
  uVar2 = QWidget::event((QWidget *)this,param_1);
  return uVar2;
}
