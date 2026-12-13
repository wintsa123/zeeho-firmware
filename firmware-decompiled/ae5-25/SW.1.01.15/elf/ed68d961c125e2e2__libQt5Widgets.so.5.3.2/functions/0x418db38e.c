// 功能：调用 QDockWidget::visibilityChanged 处理状态变化。
// 名称：FUN_418db38e
// 地址：0x418db38e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418db38e(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  QWidget *pQVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  iVar1 = FUN_418d7088();
  if (*(char *)(param_1 + 10) == '\0') goto LAB_418db3fe;
  local_38 = 0;
  iStack_34 = 0;
  local_30 = -1;
  local_2c = -1;
  FUN_418d8fbe(&local_40,param_1);
  iVar2 = FUN_418b4b0e(&local_40);
  if (iVar2 != 0) goto switchD_418db3d2_default;
  switch(param_1[0xc]) {
  case 0:
  case 4:
    local_38 = param_1[4];
    iStack_34 = param_1[5];
    local_30 = param_1[6];
    goto LAB_418db3f0;
  case 1:
  case 5:
    local_38 = param_1[4];
    local_30 = param_1[6];
    iStack_34 = (param_1[7] - local_3c) + 1;
LAB_418db3f0:
    local_2c = iStack_34 + local_3c + -1;
    break;
  case 2:
  case 6:
    local_38 = param_1[4];
    iStack_34 = param_1[5];
    local_2c = param_1[7];
    local_30 = local_40 + local_38 + -1;
    break;
  case 3:
  case 7:
    iStack_34 = param_1[5];
    local_2c = param_1[7];
    local_38 = (param_1[6] - local_40) + 1;
    local_30 = local_38 + local_40 + -1;
  }
switchD_418db3d2_default:
  FUN_419089b0(iVar1 + 0x3f0,param_1[0xb],&local_38,param_2);
LAB_418db3fe:
  iVar2 = 0;
  do {
    iVar3 = FUN_418dc284(param_1 + 9);
    if (iVar3 <= iVar2) {
      if (*(int *)*param_1 == 1) {
        FUN_418d7d3c(param_1);
      }
      return;
    }
    puVar4 = (undefined4 *)FUN_418dc668(param_1 + 9,iVar2);
    if (-1 < (int)(puVar4[5] << 0x1f)) {
      if (puVar4[1] == 0) {
        iVar3 = FUN_418d7166();
        if (iVar3 == 0) {
          FUN_418da466(&local_38,param_1,iVar2);
          pQVar5 = (QWidget *)(**(code **)(*(int *)*puVar4 + 0x34))();
          iVar7 = *(int *)(*(int *)(pQVar5 + 0x14) + 0x18);
          iVar8 = *(int *)(*(int *)(pQVar5 + 0x14) + 0x1c);
          FUN_419089b0(iVar1 + 0x3f0,pQVar5,&local_38,param_2);
          iVar3 = FUN_418739be(pQVar5,0x10);
          if (iVar3 == 0) {
            uVar6 = QWidget::window(pQVar5);
            iVar3 = FUN_418739be(uVar6,0xf);
            if (iVar3 != 0) {
              pQVar5 = (QWidget *)QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
              iVar3 = FUN_4188a94c(&local_38);
              if (iVar3 == 0) {
                if ((-1 < iVar7) && (-1 < iVar8)) {
                  QWidget::lower(pQVar5);
LAB_418db4f8:
                  QDockWidget::visibilityChanged(SUB41(pQVar5,0));
                }
              }
              else if ((iVar7 < 0) || (iVar8 < 0)) goto LAB_418db4f8;
            }
          }
        }
      }
      else {
        FUN_418db38e(puVar4[1],param_2);
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
