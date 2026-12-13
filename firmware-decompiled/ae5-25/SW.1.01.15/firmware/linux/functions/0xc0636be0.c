// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：bpf_xdp_copy
// 地址：0xc0636be0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bpf_xdp_copy(void *param_1,int param_2,int param_3,size_t param_4)

{
  mmiocpy(param_1,(void *)(param_2 + param_3),param_4);
  return 0;
}
