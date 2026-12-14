// 功能：释放 unix skb 的控制信息：分离已传递 fd、释放 pid、销毁 SCM 凭证并释放 sock 写记账。
// 名称：unix_destruct_scm
// 地址：0xc0694e88
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_destruct_scm(int param_1)

{
  undefined4 uStack_1c;
  int iStack_18;

  __memzero(&uStack_1c,0x14);
  uStack_1c = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x24) != 0) {
    unix_detach_fds(&uStack_1c,param_1);
  }
  put_pid(uStack_1c);
  uStack_1c = 0;
  if (iStack_18 != 0) {
    __scm_destroy(&uStack_1c);
  }
  sock_wfree(param_1);
  return;
}
