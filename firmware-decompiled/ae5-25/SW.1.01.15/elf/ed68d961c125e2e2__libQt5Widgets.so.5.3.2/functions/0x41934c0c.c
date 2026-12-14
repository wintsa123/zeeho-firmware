// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QItemSelectionModel::selectedIndexes、QWidget::acceptDrops、FUN_418cdee4、FUN_41929088，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41934c0c
// 地址：0x41934c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41934c0c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QDrag *this;
  int *piVar3;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  QPixmap aQStack_30 [24];

  FUN_4186e0fe(param_1[1] + 0x1a0);
  QItemSelectionModel::selectedIndexes();
  if (0 < *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8)) {
    iVar1 = QWidget::acceptDrops(*(QWidget **)(param_1[1] + 0x150));
    if (iVar1 != 0) {
      piVar3 = (int *)(local_4c + 0x10 + *(int *)(local_4c + 8) * 4);
      while( true ) {
        if (piVar3 == (int *)(local_4c + 0x10 + *(int *)(local_4c + 0xc) * 4)) break;
        iVar1 = (**(code **)(**(int **)(param_1[1] + 0x18c) + 0x98))
                          (*(int **)(param_1[1] + 0x18c),*piVar3);
        if (iVar1 << 0x1d < 0) {
          if (*(int *)(param_1[1] + 0x2e0) == *(int *)(*piVar3 + 4)) {
            FUN_418cdee4(param_1 + 0xd);
          }
        }
        piVar3 = piVar3 + 1;
      }
    }
    local_40 = 0;
    local_3c = 0;
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    FUN_41929088(aQStack_30,param_1[1],&local_4c,&local_40);
    iVar1 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar2 = (**(code **)(*param_1 + 0x38))(param_1);
    local_40 = local_40 + iVar1;
    local_3c = local_3c + iVar2;
    this = operator_new(8);
    QDrag::QDrag(this,(QObject *)param_1[2]);
    (**(code **)(**(int **)(param_1[1] + 0x18c) + 100))(*(int **)(param_1[1] + 0x18c),&local_4c);
    QDrag::setMimeData((QMimeData *)this);
    QDrag::setPixmap((QPixmap *)this);
    local_48 = *(int *)(param_1[1] + 0x1d4) - local_40;
    iStack_44 = *(int *)(param_1[1] + 0x1d8) - local_3c;
    QDrag::setHotSpot((QPoint *)this);
    iVar1 = QDrag::exec(this,param_2,1);
    FUN_41935764(param_1 + 0xd);
    if (iVar1 == 2) {
      FUN_419289f4(param_1[1]);
    }
    QPixmap::~QPixmap(aQStack_30);
  }
  FUN_418cdada(&local_4c);
  return 1;
}
