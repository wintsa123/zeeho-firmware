// 功能：启动 clnt_assoc。
// 名称：start_clnt_assoc
// 地址：0x3622a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void start_clnt_assoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  del_timer(param_1 + 0xef4);
  *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) & 0xfffffcff | 0x2400;
  issue_assocreq(param_1);
  mod_timer(param_1 + 0xef4,jiffies + 0x1e,extraout_r2,&jiffies,param_4);
  return;
}
