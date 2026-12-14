// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::text、FUN_41ad6ade、QString::toInt，操作全局量 DAT_41bca344，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b00374
// 地址：0x41b00374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b00374(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_18;
  undefined *local_14;
  undefined4 uStack_10;

  local_14 = &DAT_41bca344;
  local_18 = param_1;
  uStack_10 = param_3;
  QImage::text((QString *)&local_18);
  FUN_41ad6ade(&local_14);
  if (*(int *)(local_18 + 4) == 0) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = QString::toInt((bool *)&local_18,0);
  }
  FUN_41ad6ade((QString *)&local_18);
  return uVar1;
}
