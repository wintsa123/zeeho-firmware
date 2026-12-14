// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a962、QString::arg、QDBusMessage::path、QDBusMessage::createErrorReply、FUN_00022f08，使用字符串 "Interface %1 was not found in object %2"，返回处理结果。
// 名称：FUN_000338fa
// 地址：0x338fa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000338fa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  FUN_0002a962(auStack_30,"Interface %1 was not found in object %2",0xffffffff);
  QString::arg(auStack_2c,auStack_30,param_3,0,0x20);
  QDBusMessage::path();
  QString::arg(auStack_24,auStack_2c,auStack_28,0,0x20);
  QDBusMessage::createErrorReply(param_1,param_2,0x13,auStack_24);
  FUN_00022f08(auStack_24);
  FUN_00022f08(auStack_28);
  FUN_00022f08(auStack_2c);
  FUN_00022f08(auStack_30);
  return param_1;
}
