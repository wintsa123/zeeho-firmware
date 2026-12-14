// 功能：非法系统调用处理：向进程发送 SIGSEGV，或构造 siginfo 通过 arm_notify_die 报告 bad syscall，并返回原 r0
// 名称：bad_syscall
// 地址：0xc040fe68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bad_syscall(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint auStack_98 [2];
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;

  iVar1 = *(int *)(((uint)auStack_98 & 0xffffe000) + 0xc);
  auStack_98[0] = (uint)*(byte *)(iVar1 + 0x1ac);
  if (auStack_98[0] != 0) {
    send_sig(0xb,iVar1,1,param_1);
    return *param_2;
  }
  if ((param_2[0x10] & 0x20) == 0) {
    iStack_84 = -4;
  }
  else {
    iStack_84 = -2;
  }
  iStack_84 = param_2[0xf] + iStack_84;
  uStack_88 = 0x30004;
  uStack_90 = 4;
  uStack_8c = auStack_98[0];
  arm_notify_die("Oops - bad syscall",param_2,&uStack_90);
  return *param_2;
}
