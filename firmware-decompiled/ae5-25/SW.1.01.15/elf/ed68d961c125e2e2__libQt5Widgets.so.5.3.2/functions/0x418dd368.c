// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、QTimer::QTimer、QPixmap::QPixmap、QWidget::setEnabled、FUN_4186e10c，操作全局量 PTR_LAB_418dca50_1_41a2a3e8、PTR_LAB_418dd620_1_41a2a4b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418dd368
// 地址：0x418dd368
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418dd368(QWidget *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QWidget *pQVar1;
  int iVar2;
  int *piVar3;
  QWidget *pQVar4;
  undefined4 local_30;
  int local_2c;

  QWidget::QWidget(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined ***)param_1 = &PTR_LAB_418dca50_1_41a2a3e8;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418dd620_1_41a2a4b8;
  QTimer::QTimer((QTimer *)(param_1 + 0x40),(QObject *)0x0);
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x68));
  pQVar4 = param_1 + 0x18;
  QWidget::setEnabled(param_1,false);
  FUN_4186e10c(pQVar4,param_2);
  QWidget::setAttribute(param_1,9,1);
  pQVar1 = (QWidget *)FUN_4186e0fe(pQVar4);
  iVar2 = QWidget::testAttribute_helper(pQVar1,0x2a);
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_4186e0fe(pQVar4);
    (**(code **)(*piVar3 + 0x38))((QRect *)&local_30,piVar3);
    *(undefined4 *)(param_1 + 0x2c) = local_30;
    piVar3 = (int *)FUN_4186e0fe(pQVar4);
    (**(code **)(*piVar3 + 0x38))((QRect *)&local_30,piVar3);
  }
  else {
    iVar2 = FUN_4186e0fe(pQVar4);
    *(int *)(param_1 + 0x2c) =
         (*(int *)(*(int *)(iVar2 + 0x14) + 0x18) - *(int *)(*(int *)(iVar2 + 0x14) + 0x10)) + 1;
    iVar2 = FUN_4186e0fe(pQVar4);
    local_2c = (*(int *)(*(int *)(iVar2 + 0x14) + 0x1c) - *(int *)(*(int *)(iVar2 + 0x14) + 0x14)) +
               1;
  }
  *(int *)(param_1 + 0x28) = local_2c;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x2c);
  if ((*(uint *)(param_1 + 0x3c) & 3) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if ((*(uint *)(param_1 + 0x3c) & 0xc) != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  FUN_4186e0fe(pQVar4);
  QWidget::grab((QRect *)&local_30);
  FUN_418a7864((QPixmap *)(param_1 + 0x68),(QRect *)&local_30);
  QPixmap::~QPixmap((QPixmap *)&local_30);
  return param_1;
}
