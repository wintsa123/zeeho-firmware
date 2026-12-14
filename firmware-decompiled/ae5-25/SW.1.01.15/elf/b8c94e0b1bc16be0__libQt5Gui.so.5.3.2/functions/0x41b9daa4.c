// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRect::normalized、FUN_41ba0484、FUN_41b9ce24、FUN_41b9ff50、FUN_41b9cee8，操作全局量 LAB_41b9db8e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9daa4
// 地址：0x41b9daa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9daa4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [8];
  int local_30;

  QRect::normalized();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = -1;
  param_1[5] = -1;
  param_1[8] = -1;
  param_1[9] = -1;
  param_1[10] = -1;
  piVar1 = (int *)FUN_41ba0484(param_1 + 1);
  iVar7 = *param_1;
  *param_1 = 0;
  piVar3 = piVar1;
  do {
    bVar8 = iVar7 == 0;
    iVar7 = iVar7 + -1;
    if (bVar8) {
      return;
    }
    FUN_41b9ce24(&local_48,piVar3,auStack_38);
    *piVar1 = local_48;
    piVar1[1] = iStack_44;
    piVar1[2] = iStack_40;
    piVar1[3] = iStack_3c;
    iVar2 = FUN_41b9ff50(piVar1);
    if (iVar2 == 0) {
      if (*param_1 == 0) {
        iVar2 = piVar1[1];
        iVar4 = piVar1[2];
        iVar6 = piVar1[3];
        param_1[2] = *piVar1;
        param_1[3] = iVar2;
        param_1[4] = iVar4;
        param_1[5] = iVar6;
      }
      else {
        if (*piVar1 < param_1[2]) {
          param_1[2] = *piVar1;
        }
        else {
          param_1[2] = param_1[2];
        }
        if (param_1[4] < piVar1[2]) {
          param_1[4] = piVar1[2];
        }
        else {
          param_1[4] = param_1[4];
        }
        if (param_1[5] < piVar1[3]) {
          param_1[5] = piVar1[3];
        }
        else {
          param_1[5] = param_1[5];
        }
        piVar5 = (int *)0x0;
        if (1 < *param_1) {
          piVar5 = piVar1 + -8;
        }
        iVar2 = FUN_41b9cee8(piVar1 + -4,piVar1,piVar5,0);
        if ((iVar2 != 0) && (((iVar7 == 0 || (piVar3[5] != piVar1[1])) || (local_30 < piVar3[4]))))
        {
          piVar1[-1] = piVar1[3];
          FUN_41ba006c(param_1,piVar1 + -4);
          goto LAB_41b9db8e;
        }
      }
      FUN_41ba006c(param_1,piVar1);
      *param_1 = *param_1 + 1;
      piVar1 = piVar1 + 4;
    }
LAB_41b9db8e:
    piVar3 = piVar3 + 4;
  } while( true );
}
