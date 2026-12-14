// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strlen、QString::fromLatin1_helper、QDBusConnection::disconnectFromBus、FUN_00022f08、QDBusConnection::~QDBusConnection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023094
// 地址：0x23094
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusConnection * FUN_00023094(QDBusConnection *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char *__s;
  undefined4 local_14;
  undefined4 uStack_10;

  __s = *(char **)(param_1 + 4);
  local_14 = param_2;
  uStack_10 = param_3;
  if (__s == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(__s);
  }
  local_14 = QString::fromLatin1_helper(__s,sVar1);
  QDBusConnection::disconnectFromBus((QString *)&local_14);
  FUN_00022f08((QString *)&local_14);
  QDBusConnection::~QDBusConnection(param_1);
  return param_1;
}
