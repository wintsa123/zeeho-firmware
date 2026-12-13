// 功能：启动 clnt_assoc。
// 名称：start_clnt_assoc
// 地址：0x360fa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void start_clnt_assoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  del_timer(param_1 + 0xf3c);
  *(uint *)(param_1 + 0xa5c) = *(uint *)(param_1 + 0xa5c) & 0xfffffcff | 0x2400;
  issue_assocreq(param_1);
  mod_timer(param_1 + 0xf3c,jiffies + 0x1e,extraout_r2,&jiffies,param_4);
  return;
}
