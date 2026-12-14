// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、QString::append、FUN_414e76c0，操作全局量 DAT_4167f089。
// 名称：FUN_41563d3a
// 地址：0x41563d3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41563d3a(QString *param_1,undefined4 param_2,QString *param_3)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_414dabe4(&local_28);
  local_20 = local_28;
  uStack_1c = uStack_24;
  QString::append(param_1,local_28,uStack_24);
  FUN_414e76c0(param_1,0x22);
  QString::append(param_1,param_3);
  FUN_414dabe4(&local_28,&DAT_4167f089);
  local_20 = local_28;
  uStack_1c = uStack_24;
  QString::append(param_1,local_28,uStack_24);
  return;
}
