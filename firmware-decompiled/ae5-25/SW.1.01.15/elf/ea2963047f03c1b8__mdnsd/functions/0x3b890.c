// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00036bf4、FUN_0001bb38、close、unlink，使用字符串 "/var/run/mdnsd"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_0003b890
// 地址：0x3b890
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  while (DAT_0007ace0 != 0) {
    FUN_00036bf4();
    param_3 = extraout_r2;
  }
  while (DAT_0007acf4 != (int *)0x0) {
    iVar1 = (int)(DAT_0007acf4 + 1);
    DAT_0007acf4 = (int *)*DAT_0007acf4;
    FUN_0001bb38(&DAT_0007ad20,iVar1,param_3,DAT_0007acf4,param_4);
    param_3 = extraout_r2_00;
  }
  if (-1 < DAT_00064164) {
    close(DAT_00064164);
    unlink("/var/run/mdnsd");
  }
  unlink("/var/run/mdnsd.pid");
  return 0;
}
