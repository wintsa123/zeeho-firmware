// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::translate、FUN_41ad6ade、FUN_41b115b2、QString::simplified，使用字符串 "Bold"，并访问全局量 LAB_41b14cb2，根据条件分支处理。
// 名称：FUN_41b14c8c
// 地址：0x41b14c8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b14c8c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 local_24 [4];
  undefined4 *local_20;
  char acStack_1c [4];
  undefined4 *local_18;
  char *pcStack_14;

  local_20 = &QArrayData::shared_null;
  if (param_2 < 0x57) {
    if (0x4a < param_2) {
      pcVar2 = "Bold";
      goto LAB_41b14cb2;
    }
    if (0x3e < param_2) {
      pcVar2 = "Demi Bold";
      goto LAB_41b14cb2;
    }
    if (param_2 < 0x32) {
      pcVar2 = "Light";
      goto LAB_41b14cb2;
    }
  }
  else {
    pcVar2 = "Black";
LAB_41b14cb2:
    QCoreApplication::translate((char *)&local_18,"QFontDatabase",pcVar2,0);
    puVar1 = local_18;
    local_18 = local_20;
    local_20 = puVar1;
    FUN_41ad6ade(&local_18);
  }
  if (param_3 == 1) {
    pcVar2 = "Italic";
  }
  else {
    if (param_3 != 2) goto LAB_41b14d00;
    pcVar2 = "Oblique";
  }
  local_24[0] = 0x20;
  QCoreApplication::translate(acStack_1c,"QFontDatabase",pcVar2,0);
  local_18 = (undefined4 *)local_24;
  pcStack_14 = acStack_1c;
  FUN_41b115b2(&local_20,&local_18);
  FUN_41ad6ade(acStack_1c);
LAB_41b14d00:
  if (local_20[1] == 0) {
    QCoreApplication::translate((char *)&local_18,"QFontDatabase","Normal",0);
    puVar1 = local_18;
    local_18 = local_20;
    local_20 = puVar1;
    FUN_41ad6ade(&local_18);
  }
  QString::simplified();
  FUN_41ad6ade(&local_20);
  return param_1;
}
