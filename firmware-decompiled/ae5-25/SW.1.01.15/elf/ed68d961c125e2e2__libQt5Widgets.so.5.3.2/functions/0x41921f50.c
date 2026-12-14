// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::separator、QString::lastIndexOf、QString::mid、FUN_41898f30、FUN_41921e04。
// 名称：FUN_41921f50
// 地址：0x41921f50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921f50(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_24 [4];
  undefined1 auStack_20 [4];
  undefined4 *local_1c [2];

  uVar1 = QDir::separator();
  QString::lastIndexOf(param_2,uVar1,0xffffffff,1);
  QString::mid((int)local_24,param_2);
  QString::mid((int)auStack_20,param_2);
  local_1c[0] = &QListData::shared_null;
  FUN_41898f30(local_1c,auStack_20);
  FUN_41921e04(param_1,local_24,local_1c);
  FUN_41873d40(local_1c);
  FUN_4186e0ca(auStack_20);
  FUN_4186e0ca(local_24);
  return;
}
