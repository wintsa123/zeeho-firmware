// 功能：实现 dropEvent：处理相关业务逻辑；调用 QTableWidget::dropEvent、QDropEvent::source、QAbstractItemView::dragDropMode、FUN_419351da、takeItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dropEvent
// 地址：0x4194f322
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::dropEvent(QDropEvent*) */

void __thiscall QTableWidget::dropEvent(QTableWidget *this,QDropEvent *param_1)

{
  QAbstractItemView *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTableWidgetItem *pQVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  uint *local_44;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar7 = *(int **)(this + 4);
  this_00 = (QAbstractItemView *)QDropEvent::source();
  if ((this == (QTableWidget *)this_00) &&
     ((*(int *)(param_1 + 0x20) == 2 ||
      (iVar1 = QAbstractItemView::dragDropMode(this_00), iVar1 == 4)))) {
    local_38 = -1;
    local_34 = -1;
    uStack_30 = 0;
    uStack_2c = 0;
    local_50 = 0xffffffff;
    uStack_4c = 0xffffffff;
    iVar1 = (**(code **)(*piVar7 + 0x3c))(piVar7,param_1,&uStack_4c,&local_50,&local_38);
    if (iVar1 != 0) {
      iVar8 = 0x7fffffff;
      iVar6 = 0;
      (**(code **)(*(int *)this + 0x15c))(&local_48,this);
      iVar4 = *(int *)(local_48 + 8);
      iVar2 = *(int *)(local_48 + 0xc);
      iVar1 = 0x7fffffff;
      while (iVar6 < iVar2 - iVar4) {
        piVar7 = (int *)FUN_419351da(&local_48,iVar6);
        iVar6 = iVar6 + 1;
        if (*piVar7 <= iVar8) {
          iVar8 = *piVar7;
        }
        if (piVar7[1] <= iVar1) {
          iVar1 = piVar7[1];
        }
      }
      local_44 = &QListData::shared_null;
      for (iVar2 = 0; iVar2 < *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8); iVar2 = iVar2 + 1)
      {
        piVar7 = (int *)FUN_419351da(&local_48,iVar2);
        local_3c = (undefined4 *)takeItem(this,*piVar7,piVar7[1]);
        FUN_4194fd8a(&local_44,&local_3c);
      }
      for (iVar2 = 0; iVar2 < *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8); iVar2 = iVar2 + 1)
      {
        piVar7 = (int *)FUN_419351da(&local_48,iVar2);
        iVar4 = (*piVar7 - iVar8) + local_38;
        iVar6 = (piVar7[1] - iVar1) + local_34;
        FUN_4194fde2(&local_3c,&local_44);
        pQVar5 = (QTableWidgetItem *)*local_3c;
        FUN_4194fde2(&local_40,&local_44);
        if (1 < *local_44) {
          iVar3 = local_40 - (int)(local_44 + local_44[2] + 4);
          FUN_4194fde2(&local_3c,&local_44);
          local_40 = (int)local_3c + iVar3;
        }
        QListData::erase(&local_44);
        setItem(this,iVar4,iVar6,pQVar5);
      }
      param_1[10] = (QDropEvent)((byte)param_1[10] | 4);
      QDropEvent::setDropAction(param_1,1);
      FUN_4194f6e8(&local_44);
      FUN_418cdada(&local_48);
    }
  }
  QAbstractItemView::dropEvent((QAbstractItemView *)this,param_1);
  return;
}
