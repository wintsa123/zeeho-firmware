// 功能：功能未能确认；可见对 QString::QString、QString::mid 的调用。
// 名称：FUN_418c511c
// 地址：0x418c511c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418c511c(QString *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 **local_40;
  undefined1 *puStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined1 ***local_30;
  int *piStack_2c;

  if (param_4 == 0) {
    FUN_418a7724(&local_38,&DAT_419a2a0e);
    FUN_418a7724(&local_30,&DAT_419a2a12);
    QString::QString(param_1,(int)local_30 + *(int *)(*param_3 + 4) + local_38,0);
    local_40 = (undefined1 **)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
    FUN_418c807e(local_38,uStack_34,&local_40);
    FUN_418a7754(param_3,&local_40);
    FUN_418c807e(local_30,piStack_2c,&local_40);
  }
  else {
    QString::mid((int)auStack_58,(int)param_3);
    FUN_418a7724(auStack_50,&DAT_419a2a0e);
    local_48 = auStack_58;
    local_44 = auStack_50;
    QString::mid((int)auStack_54,(int)param_3);
    local_40 = &local_48;
    puStack_3c = auStack_54;
    FUN_418a7724(&local_38,&DAT_419a2a12);
    local_30 = &local_40;
    piStack_2c = &local_38;
    FUN_418c8226(param_1,&local_30);
    FUN_4186e0ca(auStack_54);
    FUN_4186e0ca(auStack_58);
  }
  return param_1;
}
