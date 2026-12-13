// 功能：将调用转交给 android_atomic_inc，不传入参数。
// 名称：acquire
// 地址：0x1fa82
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::acquire() const */

void android::SharedBuffer::acquire(void)

{
  android_atomic_inc();
  return;
}
