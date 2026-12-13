// 功能：将调用转交给 put_mnt_ns。
// 名称：mntns_put
// 地址：0xc04a7ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mntns_put(int param_1)

{
  put_mnt_ns(param_1 + -4);
  return;
}
