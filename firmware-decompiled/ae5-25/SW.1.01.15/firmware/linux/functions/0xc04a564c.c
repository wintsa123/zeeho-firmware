// 功能：将调用转交给 cleanup_mnt。
// 名称：__cleanup_mnt
// 地址：0xc04a564c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleanup_mnt(int param_1)

{
  cleanup_mnt(param_1 + -0x1c);
  return;
}
