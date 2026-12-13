// 功能：通过过程链接表转发对 libat_lock_n 的调用。
// 名称：libat_lock_n
// 地址：0x1162c
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void libat_lock_n(void)

{
  libat_lock_n();
  return;
}
