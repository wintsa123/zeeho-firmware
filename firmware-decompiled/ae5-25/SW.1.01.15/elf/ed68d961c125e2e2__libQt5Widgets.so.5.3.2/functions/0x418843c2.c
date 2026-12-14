// 功能：实现 inheritStyle：处理相关业务逻辑；调用 QWidgetPrivate::inheritStyle、FUN_4186e0fe、FUN_4188ac30、QWidget::styleSheet、FUN_4186e0ca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inheritStyle
// 地址：0x418843c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::inheritStyle() */

void QWidgetPrivate::inheritStyle(void)

{
  bool bVar1;
  QStyle *in_r0;
  int iVar2;
  void *pvVar3;
  int in_r1;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int local_24 [2];

  iVar6 = *(int *)(in_r0 + 4);
  iVar2 = 0;
  local_24[0] = in_r1;
  if (*(int *)(in_r0 + 0x40) != 0) {
    FUN_4186e0fe(*(int *)(in_r0 + 0x40) + 0x10);
    iVar2 = FUN_4188ac30();
  }
  QWidget::styleSheet();
  iVar5 = *(int *)(local_24[0] + 4);
  FUN_4186e0ca((QApplication *)local_24);
  if (iVar5 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0;
      if (*(int *)(in_r0 + 0x40) != 0) {
        iVar2 = FUN_4186e0fe(*(int *)(in_r0 + 0x40) + 0x10);
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    iVar5 = *(int *)(*(int *)(iVar6 + 4) + 8);
    pvVar3 = (void *)0x0;
    if (iVar5 != 0) {
      iVar5 = *(int *)(*(int *)(iVar5 + 4) + 0x40);
      pvVar3 = (void *)0x0;
      if (iVar5 != 0) {
        pvVar3 = (void *)FUN_4186e0fe(iVar5 + 0x10);
      }
    }
    QApplication::styleSheet((QApplication *)local_24);
    if (*(int *)(local_24[0] + 4) == 0) {
      iVar5 = FUN_4188ac30(pvVar3);
      bVar1 = false;
      if (iVar5 != 0) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    FUN_4186e0ca((QApplication *)local_24);
    if (bVar1) {
      iVar6 = FUN_418739be(iVar6,0x56);
      if (iVar6 == 0) {
        iVar2 = FUN_4188ac30(pvVar3);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        }
      }
      else {
        pvVar3 = operator_new(0x28);
        FUN_418a93be(pvVar3,iVar2);
      }
      uVar4 = SUB41(pvVar3,0);
    }
    else {
      iVar5 = 0;
      if (*(int *)(in_r0 + 0x40) != 0) {
        iVar5 = FUN_4186e0fe(*(int *)(in_r0 + 0x40) + 0x10);
      }
      if (iVar2 == iVar5) {
        return;
      }
      iVar6 = FUN_418739be(iVar6,0x56);
      if (iVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (undefined1)iVar2;
      }
    }
    setStyle_helper(in_r0,(bool)uVar4,true);
  }
  else {
    FUN_418ae88c(iVar2,iVar6);
  }
  return;
}
