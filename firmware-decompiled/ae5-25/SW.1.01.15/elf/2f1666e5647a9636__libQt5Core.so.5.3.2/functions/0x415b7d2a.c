// 功能：实现 nativeKey：处理相关业务逻辑；调用 QSharedMemory::nativeKey、FUN_414d5462，返回处理结果。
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
