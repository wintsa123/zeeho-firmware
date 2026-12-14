// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、__cxa_guard_acquire、qEnvironmentVariableIsEmpty、__cxa_guard_release，使用字符串 "QT_FATAL_CRITICALS"，并访问全局量 DAT_4178d1a8，根据条件分支处理。
// 名称：FUN_414daff8
// 地址：0x414daff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_414daff8(void)

{
  byte bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d1a8 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_4178d1a8), iVar2 != 0)) {
    bVar1 = qEnvironmentVariableIsEmpty("QT_FATAL_CRITICALS");
    DAT_4178d1ac = bVar1 ^ 1;
    __cxa_guard_release(&DAT_4178d1a8);
  }
  return DAT_4178d1ac;
}
