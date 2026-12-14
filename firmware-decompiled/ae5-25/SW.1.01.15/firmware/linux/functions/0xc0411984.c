// 功能：通过 HVC 调用 Hypervisor 读取异常向量基址，未实现的 stub 返回 -1
// 名称：__hyp_get_vectors
// 地址：0xc0411984
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __hyp_get_vectors(void)

{
  software_hvc(0);
  return 0xffffffff;
}
