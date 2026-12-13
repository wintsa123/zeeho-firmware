// 功能：功能未能确认；可见对 QSharedMemory::unlock 的调用。
// 名称：FUN_415b83fc
// 地址：0x415b83fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b83fc(undefined4 *param_1)

{
  if ((QSharedMemory *)*param_1 != (QSharedMemory *)0x0) {
    QSharedMemory::unlock((QSharedMemory *)*param_1);
  }
  return param_1;
}
