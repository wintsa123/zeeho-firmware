// 功能：实现 event：处理相关业务逻辑；调用 QCalendarWidget::event、FUN_418c4bc4、QWidget::locale、QLocale::firstDayOfWeek、FUN_418c4958，操作全局量 LAB_418c7ae0、LAB_418c7aba，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418c7aa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::event(QEvent*) */

void __thiscall QCalendarWidget::event(QCalendarWidget *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  QEvent *pQStack_1c;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  pQStack_1c = param_1;
  if (uVar1 == 0x5a) {
    FUN_418c4bc4(iVar3);
LAB_418c7ae0:
    uVar4 = *(undefined4 *)(iVar3 + 0x100);
    QWidget::locale();
    uVar2 = QLocale::firstDayOfWeek();
    FUN_418c4958(uVar4,uVar2);
    QLocale::~QLocale((QLocale *)&pQStack_1c);
    *(undefined4 *)(iVar3 + 0x140) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x144) = 0xffffffff;
    FUN_418c70e8(iVar3);
    FUN_418c4d0c(iVar3);
  }
  else {
    if (uVar1 < 0x5b) {
      if (uVar1 != 0x24) {
        if (uVar1 != 0x58) goto LAB_418c7aba;
        goto LAB_418c7ae0;
      }
    }
    else if ((uVar1 != 0x61) && (uVar1 != 100)) goto LAB_418c7aba;
    *(undefined4 *)(iVar3 + 0x140) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x144) = 0xffffffff;
  }
  QWidget::updateGeometry(*(QWidget **)(iVar3 + 0x104));
LAB_418c7aba:
  QWidget::event((QWidget *)this,param_1);
  return;
}
