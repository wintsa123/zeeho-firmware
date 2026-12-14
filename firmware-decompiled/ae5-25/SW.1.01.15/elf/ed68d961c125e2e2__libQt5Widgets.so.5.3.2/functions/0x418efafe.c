// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::actions、FUN_4188ac96、FUN_4188acdc，返回处理结果。
// 名称：FUN_418efafe
// 地址：0x418efafe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418efafe(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  undefined1 auStack_14 [8];

  local_1c[0] = param_2;
  QWidget::actions();
  uVar1 = FUN_4188ac96(auStack_14,local_1c,0);
  FUN_4188acdc(auStack_14);
  return uVar1;
}
