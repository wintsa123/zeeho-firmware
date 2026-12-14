// 功能：把 bpf_prog 附加到 SO_REUSEPORT 组：分配重用端口程序结构并调用 reuseport_attach_prog 挂载。
// 名称：sk_reuseport_attach_bpf
// 地址：0xc0638904
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_reuseport_attach_bpf(undefined4 param_1,int param_2)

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
