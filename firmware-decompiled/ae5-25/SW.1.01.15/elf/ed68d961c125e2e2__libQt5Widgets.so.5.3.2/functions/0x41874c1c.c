// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::mapTo、FUN_41876a52、FUN_41876a1c、QRegion::intersects、QRegion::QRegion，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41874c1c
// 地址：0x41874c1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41874c1c(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,QPoint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  QRegion *pQVar3;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  local_38 = *param_2;
  uStack_34 = param_2[1];
  QWidget::mapTo((QWidget *)&local_30,param_5);
  local_40 = local_30 + *(int *)(param_1 + 0x28);
  iStack_3c = *(int *)(param_1 + 0x2c) + local_2c;
  FUN_41876a52((QRegion *)&local_38,param_2);
  FUN_41876a1c((QWidget *)&local_30,&local_40,(QRegion *)&local_38);
  if (((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) ||
     (iVar1 = QRegion::intersects((QRect *)(param_1 + 8)), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    pQVar3 = *(QRegion **)(param_1 + 0x20);
    QRegion::QRegion((QRegion *)&local_38,(QWidget *)&local_30,0);
    uVar2 = QBackingStore::scroll(pQVar3,(int)&local_38,param_3);
    QRegion::~QRegion((QRegion *)&local_38);
  }
  return uVar2;
}
