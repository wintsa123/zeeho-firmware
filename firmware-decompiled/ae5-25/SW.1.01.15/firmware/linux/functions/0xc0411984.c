// 功能：功能未能确认；可见对 software_hvc 的调用。
// 名称：__hyp_get_vectors
// 地址：0xc0411984
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __hyp_get_vectors(void)

{
  software_hvc(0);
  return 0xffffffff;
}
