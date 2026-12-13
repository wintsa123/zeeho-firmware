// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_419132dc
// 地址：0x419132dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419132dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar1 = (undefined4 *)FUN_41912dee();
  if (puVar1 == (undefined4 *)0x0) {
    local_2c = 1;
    uStack_28 = 0x474;
    local_20 = "QLayoutItem* QToolBarAreaLayout::plug(const QList<int>&)";
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtoolbararealayout.cpp";
    local_1c = "default";
    QMessageLogger::warning();
    uVar2 = FUN_4187f7ea(auStack_38,"QLayoutItem* QToolBarAreaLayout::plug(const QList<int>&)");
    piVar3 = (int *)FUN_4187f7ea(uVar2,"No item at");
    local_34 = *piVar3;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    FUN_4191345c(auStack_30,&local_34,param_2);
    FUN_418749ba(auStack_30);
    FUN_418749ba(&local_34);
    FUN_418749ba(auStack_38);
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
    *(undefined1 *)(puVar1 + 4) = 0;
  }
  return uVar2;
}
