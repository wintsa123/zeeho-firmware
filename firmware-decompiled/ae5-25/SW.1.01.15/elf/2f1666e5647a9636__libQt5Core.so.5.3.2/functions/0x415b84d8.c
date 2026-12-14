// 功能：实现 key：处理相关业务逻辑；调用 QSystemSemaphore::key、FUN_414d5462，返回处理结果。
// 名称：key
// 地址：0x415b84d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemSemaphore::key() const */

void QSystemSemaphore::key(void)

{
  undefined4 *in_r0;
  undefined4 *in_r1;

  *in_r0 = *(undefined4 *)*in_r1;
  FUN_414d5462();
  return;
}
