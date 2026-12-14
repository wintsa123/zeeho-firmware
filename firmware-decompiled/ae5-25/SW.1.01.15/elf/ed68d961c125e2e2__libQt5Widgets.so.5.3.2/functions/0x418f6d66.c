// 功能：实现 event：处理相关业务逻辑；调用 QStatusBar::event、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::~QFontMetrics、FUN_418f6e9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：event
// 地址：0x418f6d66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::event(QEvent*) */

void __thiscall QStatusBar::event(QStatusBar *this,QEvent *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  QWidget aQStack_38 [4];
  int local_34;
  QFontMetrics aQStack_30 [4];
  int local_2c;

  iVar5 = *(int *)(this + 4);
  if (*(short *)(param_1 + 8) == 0x4c) {
    QFontMetrics::QFontMetrics(aQStack_30,(QFont *)(*(int *)(this + 0x14) + 0x28));
    iVar1 = QFontMetrics::height();
    iVar6 = 0;
    QFontMetrics::~QFontMetrics(aQStack_30);
    while ((iVar2 = FUN_418f6e9a(iVar5 + 0x100), iVar6 < iVar2 &&
           (piVar3 = (int *)FUN_418f6ea4(iVar5 + 0x100,iVar6), *piVar3 != 0))) {
      qSmartMinSize(aQStack_38);
      iVar2 = local_34;
      iVar6 = iVar6 + 1;
      QWidget::maximumSize();
      if (local_2c <= iVar2) {
        iVar2 = local_2c;
      }
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
    }
    if (iVar1 == *(int *)(iVar5 + 0x110)) {
      QWidget::update((QWidget *)this);
    }
    else {
      reformat(this);
    }
  }
  if (*(short *)(param_1 + 8) == 0x47) {
    iVar5 = iVar5 + 0x100;
    for (iVar1 = 0; iVar6 = FUN_418f6e9a(iVar5), iVar1 < iVar6; iVar1 = iVar1 + 1) {
      puVar4 = (undefined4 *)FUN_418f6ea4(iVar5,iVar1);
      pvVar7 = (void *)*puVar4;
      if (pvVar7 == (void *)0x0) break;
      if (*(int *)((int)pvVar7 + 4) == *(int *)(param_1 + 0xc)) {
        FUN_418f6fc2(iVar5,iVar1);
        operator_delete(pvVar7);
      }
    }
  }
  QWidget::event((QWidget *)this,param_1);
  return;
}
