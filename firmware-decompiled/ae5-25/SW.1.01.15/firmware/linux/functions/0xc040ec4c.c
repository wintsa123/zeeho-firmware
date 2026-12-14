// 功能：向被跟踪任务发送断点 SIGTRAP，并把异常地址写入 siginfo
// 名称：ptrace_break
// 地址：0xc040ec4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ptrace_break(undefined4 param_1,int param_2)

{
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;

  uStack_7c = *(undefined4 *)(param_2 + 0x3c);
  uStack_88 = 5;
  uStack_84 = 0;
  uStack_80 = 0x30001;
  force_sig_info(5,&uStack_88,param_1);
  return;
}
