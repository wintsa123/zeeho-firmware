// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：nativeKey
// 地址：0x415b7d2a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::nativeKey() const */

void QSharedMemory::nativeKey(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x4c);
  FUN_414d5462();
  return;
}
