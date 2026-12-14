// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc26c、FUN_418dc276、FUN_418d7166、FUN_418d73c8、FUN_418d7088，操作全局量 LAB_418d7e7e、LAB_418d7de8，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d7d3c
// 地址：0x418d7d3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d7d3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QWidget *pQVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QWidget *local_60;
  QRegion aQStack_5c [4];
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar9 = param_1 + 4;
  if (*(char *)(param_1 + 0x28) == '\0') {
    iVar10 = param_1 + 0x24;
    iVar8 = 0;
    for (iVar7 = 0; iVar1 = FUN_418dc26c(iVar10), iVar7 < iVar1; iVar7 = iVar7 + 1) {
      iVar1 = FUN_418dc276(iVar10,iVar7);
      iVar2 = FUN_418d7166();
      if (iVar2 == 0) {
        iVar2 = FUN_418d73c8(param_1,iVar7);
        if (-1 < *(int *)(iVar1 + 0x14) << 0x1f) {
          if (iVar2 != -1) {
            iVar3 = FUN_418dc276(iVar10,iVar2);
            if (*(int *)(iVar3 + 0x14) << 0x1f < 0) goto LAB_418d7e7e;
          }
          if (*(int *)(iVar1 + 4) != 0) {
            FUN_418d7d3c();
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar2 == -1) break;
          if (iVar8 < *(int *)(iVar1 + 4)) {
            pQVar5 = *(QWidget **)(iVar1 + iVar8 * 4 + *(int *)(iVar1 + 0xc));
            if (pQVar5 == (QWidget *)0x0) goto LAB_418d7de8;
            local_60 = pQVar5;
          }
          else {
LAB_418d7de8:
            FUN_418d7088(param_1);
            local_60 = (QWidget *)FUN_418e6e5c();
            FUN_41876ce0(iVar9,&local_60);
          }
          iVar8 = iVar8 + 1;
          QWidget::raise(local_60);
          FUN_418d7234(&local_38,param_1,iVar7);
          local_58 = local_38 + -2;
          iStack_54 = local_34 + -2;
          local_50 = local_30 + 2;
          iStack_4c = local_2c + 2;
          QWidget::setGeometry(local_60,(QRect *)&local_58);
          pQVar5 = local_60;
          FUN_418d7234(&local_38,param_1,iVar7);
          local_48 = local_38 - local_58;
          iStack_44 = local_34 - iStack_54;
          local_40 = local_30 - local_58;
          iStack_3c = local_2c - iStack_54;
          QRegion::QRegion(aQStack_5c,&local_48,0);
          QWidget::setMask(pQVar5,aQStack_5c);
          QRegion::~QRegion(aQStack_5c);
          QWidget::show(local_60);
        }
      }
LAB_418d7e7e:
    }
    iVar7 = iVar8;
    while( true ) {
      puVar6 = *(uint **)(param_1 + 4);
      if ((int)puVar6[1] <= iVar7) break;
      if (1 < *puVar6) {
        if ((puVar6[2] & 0x7fffffff) == 0) {
          uVar4 = FUN_41876c12(0,2);
          *(undefined4 *)(param_1 + 4) = uVar4;
        }
        else {
          FUN_41876c20(iVar9,puVar6[1],puVar6[2] & 0x7fffffff,0);
        }
      }
      iVar10 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      QWidget::hide(*(QWidget **)
                     (*(int *)(param_1 + 4) + iVar10 + *(int *)(*(int *)(param_1 + 4) + 0xc)));
    }
    FUN_418dc5e6(iVar9,iVar8);
  }
  else {
    local_48 = *(int *)(param_1 + 4);
    *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
    FUN_41876e6c(&local_38,iVar9);
    FUN_41876bf8(&local_38);
    FUN_41876bf8(&local_48);
  }
  return;
}
