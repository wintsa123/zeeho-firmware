// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c04c、FUN_4201e6f8、modified，使用字符串 "dbus message iterator is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42021628
// 地址：0x42021628
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42021628(int *param_1)

{
  uint uVar1;
  byte bVar2;

  if (param_1 == (int *)0x0) {
    FUN_4202c04c("dbus message iterator is NULL\n");
    return 0;
  }
  uVar1 = FUN_4201e6f8(*param_1 + 4);
  bVar2 = *(byte *)((int)param_1 + 6) & 0xe0;
  if (bVar2 == 0x60) {
    if (*(byte *)(param_1 + 2) != uVar1) {
      FUN_4202c04c("dbus message changed byte order since iterator was created\n");
      return 0;
    }
  }
  else {
    if (bVar2 != 0xe0) {
      FUN_4202c04c("dbus message iterator looks uninitialized or corrupted\n");
      return 0;
    }
    if (*(byte *)(param_1 + 2) != uVar1) {
      FUN_4202c04c("dbus message changed byte order since append iterator was created\n");
      return 0;
    }
  }
  if ((param_1[1] & 0x1fffffU) == (*(uint *)(*param_1 + 0x5c) & 0x1fffff)) {
    return 1;
  }
  FUN_4202c04c(
              "dbus message iterator invalid because the message has been modified (or perhaps the iterator is just uninitialized)\n"
              );
  return 0;
}
