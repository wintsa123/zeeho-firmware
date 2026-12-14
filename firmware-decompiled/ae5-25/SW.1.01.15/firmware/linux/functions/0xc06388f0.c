// 功能：把已准备好的 bpf_prog 附加到 socket：替换 sk_filter 并更新内存记账，失败返回错误。
// 名称：sk_attach_bpf
// 地址：0xc06388f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_attach_bpf(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 0x50) & 0x400000) == 0) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
