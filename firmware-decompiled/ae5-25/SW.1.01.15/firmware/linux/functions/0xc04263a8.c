// 功能：功能未能确认；可见对 disableIRQinterrupts、force_sig_info 的调用。
// 名称：force_sigsegv
// 地址：0xc04263a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 force_sigsegv(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte in_Q;

  iVar1 = param_4;
  if (param_1 == 0xb) {
    iVar1 = (uint)(in_Q | 0xc) << 0x1b;
    disableIRQinterrupts();
    *(undefined4 *)(*(int *)(param_2 + 0x33c) + 0xcc) = 0;
  }
  force_sig_info(0xb,1,param_2,iVar1,param_4);
  return 0;
}
