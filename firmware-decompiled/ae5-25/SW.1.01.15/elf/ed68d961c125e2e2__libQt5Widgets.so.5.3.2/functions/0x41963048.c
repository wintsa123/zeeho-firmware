// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::isLayout，操作全局量 LAB_41963092，根据条件分支处理，包含循环遍历。
// 名称：FUN_41963048
// 地址：0x41963048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41963048(int *param_1,QGraphicsLayoutItem *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QGraphicsLayoutItem *this;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;

  if (param_1 == (int *)0x0) {
LAB_41963092:
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x20))();
    uVar3 = extraout_r2;
    do {
      while( true ) {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) goto LAB_41963092;
        this = (QGraphicsLayoutItem *)
               (**(code **)(*param_1 + 0x24))
                         (param_1,iVar1,uVar3,*(code **)(*param_1 + 0x24),param_4);
        uVar3 = extraout_r2_00;
        if ((this == (QGraphicsLayoutItem *)0x0) ||
           (iVar2 = QGraphicsLayoutItem::isLayout(this), uVar3 = extraout_r2_01, iVar2 == 0)) break;
        iVar2 = FUN_41963048(this,param_2);
        uVar3 = extraout_r2_02;
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    } while (this != param_2);
    (**(code **)(*param_1 + 0x28))(param_1,iVar1);
    iVar1 = 1;
  }
  return iVar1;
}
