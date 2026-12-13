// 功能：将调用转交给 kern_unmount。
// 名称：pid_ns_release_proc
// 地址：0xc04c3fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pid_ns_release_proc(int param_1)

{
  kern_unmount(*(undefined4 *)(param_1 + 0x2c));
  return;
}
