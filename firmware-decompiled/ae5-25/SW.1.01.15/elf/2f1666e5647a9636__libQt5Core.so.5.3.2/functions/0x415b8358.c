// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：errorString
// 地址：0x415b8358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::errorString() const */

void QSharedMemory::errorString(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x54);
  FUN_414d5462();
  return;
}
