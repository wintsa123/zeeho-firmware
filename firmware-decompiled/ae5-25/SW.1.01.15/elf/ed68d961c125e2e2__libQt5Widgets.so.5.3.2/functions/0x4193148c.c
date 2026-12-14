// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDropEvent::source、FUN_419297d0、FUN_41930be8、FUN_41930c9e、QWidget::update，操作全局量 LAB_4193160e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4193148c
// 地址：0x4193148c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193148c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QObject *pQVar6;
  int iVar7;
  QWidget *pQVar8;
  int iVar9;
  code *pcVar10;
  int local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  int local_78;
  int iStack_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 uStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = QDropEvent::source();
  if ((param_1[2] == iVar1) && (iVar1 = FUN_419297d0(param_1[1],param_2), iVar1 != 0)) {
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
    FUN_41930be8(&local_58,param_1,param_1 + 0xd);
    pQVar8 = *(QWidget **)(param_1[1] + 0x150);
    FUN_41930c9e(&local_48,param_1);
    local_38 = local_58 + local_48;
    local_30 = local_48 + local_50;
    local_34 = local_54 + local_44;
    iVar9 = param_2 + 0xc;
    local_2c = local_44 + iStack_4c;
    QWidget::update(pQVar8,(QRect *)&local_38);
    FUN_4187399e((QRect *)&local_38,iVar9);
    param_1[0xe] = local_38;
    param_1[0xf] = local_34;
    pQVar8 = *(QWidget **)(param_1[1] + 0x150);
    FUN_41930c9e(&local_48,param_1);
    local_38 = local_58 + local_48;
    local_30 = local_50 + local_48;
    local_34 = local_54 + local_44;
    local_2c = local_44 + iStack_4c;
    QWidget::update(pQVar8,(QRect *)&local_38);
    local_48 = -1;
    local_44 = 0xffffffff;
    local_40 = 0;
    iStack_3c = 0;
    if (*(int *)(param_1[1] + 0x2b4) == 2) {
      FUN_4187399e(&local_70,iVar9);
      FUN_41929666(&local_68,param_1[1]);
      local_78 = local_68 + local_70;
      iStack_74 = local_6c + local_64;
      FUN_41930c6c(auStack_80,param_1,&local_78);
      local_60 = *(int *)(param_1[1] + 0x2a8);
      uStack_5c = *(undefined4 *)(param_1[1] + 0x2ac);
      FUN_41876a1c((QRect *)&local_38,auStack_80,&local_60);
      (**(code **)(*param_1 + 0x1c))(&local_60,param_1,(QRect *)&local_38);
      if (*(int *)(local_60 + 4) < 1) {
        local_48 = -1;
        local_44 = -1;
        local_40 = 0;
        iStack_3c = 0;
      }
      else {
        piVar2 = (int *)FUN_419351e8(&local_60);
        local_48 = *piVar2;
        local_44 = piVar2[1];
        local_40 = piVar2[2];
        iStack_3c = piVar2[3];
      }
      FUN_418cdba8(&local_60);
    }
    else {
      piVar2 = (int *)param_1[2];
      pcVar10 = *(code **)(*piVar2 + 0xec);
      FUN_4187399e((QRect *)&local_38,iVar9);
      (*pcVar10)(&local_90,piVar2,(QRect *)&local_38);
      local_48 = local_90;
      local_44 = iStack_8c;
      local_40 = iStack_88;
      iStack_3c = iStack_84;
    }
    iVar3 = param_1[0xd];
    iVar7 = *(int *)(iVar3 + 0xc);
    iVar4 = FUN_4192fdf4();
    do {
      if (iVar3 + iVar7 == iVar4) {
        iVar3 = (**(code **)(**(int **)(param_1[1] + 0x18c) + 0x98))
                          (*(int **)(param_1[1] + 0x18c),&local_48);
        if ((-1 < iVar3 << 0x1c) && (iVar3 = FUN_418cd85a(&local_48), iVar3 != 0))
        goto LAB_4193160e;
        break;
      }
      iVar4 = iVar4 + -0x10;
      iVar5 = FUN_418cd874(iVar4,&local_48);
    } while (iVar5 == 0);
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) | 4;
LAB_4193160e:
    iVar3 = param_1[1];
    FUN_4187399e((QRect *)&local_38,iVar9);
    iVar9 = FUN_41924a06(iVar3,(QRect *)&local_38);
    if (iVar9 != 0) {
      iVar9 = param_1[1];
      if (*(int *)(iVar9 + 0x274) == 0) {
        pQVar6 = (QObject *)0x96;
      }
      else {
        pQVar6 = (QObject *)0x32;
      }
      QBasicTimer::start(iVar9 + 0x23c,pQVar6);
      *(undefined4 *)(iVar9 + 0x244) = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
