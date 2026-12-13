// 功能：功能未能确认；可见对 QString::number、QString::append 的调用。
// 名称：FUN_41b28f58
// 地址：0x41b28f58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28f58(QString *param_1,undefined4 param_2,int *param_3)

{
  QString *local_20;
  undefined4 uStack_1c;
  int *piStack_18;

  if (*param_3 != 0) {
    local_20 = param_1;
    uStack_1c = param_2;
    piStack_18 = param_3;
    FUN_41b172be(param_1,0x20);
    FUN_41ae827e(&local_20,param_2);
    FUN_41b2c654(param_1,local_20,uStack_1c);
    FUN_41ae827e(&local_20,"=\"");
    FUN_41b2c654(param_1,local_20,uStack_1c);
    QString::number((double)(float)param_3[1],(char)&local_20,0x67);
    QString::append(param_1);
    FUN_41ad6ade(&local_20);
    if (*param_3 == 2) {
      FUN_41ae827e(&local_20,&DAT_41bccaff);
      FUN_41b2c654(param_1,local_20,uStack_1c);
    }
    else {
      FUN_41b172be(param_1,0x22);
    }
  }
  return;
}
