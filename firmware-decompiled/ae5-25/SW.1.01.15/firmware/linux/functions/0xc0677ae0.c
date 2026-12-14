// 功能：释放 in_dev 结构：检查 ifa_list 与引用计数并发出告警，释放地址列表，递减所在 net 的设备计数，然后 kfree 结构或按警告路径打印信息。
// 名称：in_dev_finish_destroy
// 地址：0xc0677ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void in_dev_finish_destroy(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  bool bVar3;
  byte in_Q;

  iVar2 = *param_1;
  if (param_1[3] == 0) {
    bVar3 = param_1[4] == 0;
  }
  else {
    warn_slowpath_null("net/ipv4/devinet.c",0xe0);
    in_NG = param_1[4] < 0;
    bVar3 = param_1[4] == 0;
    in_CY = '\x01';
    in_OV = '\0';
    in_ZR = bVar3;
  }
  if (!bVar3) {
    in_ZR = '\0';
    in_NG = '\0';
    warn_slowpath_null("net/ipv4/devinet.c",0xe1);
  }
  kfree(param_1[5]);
  disableIRQinterrupts();
  piVar1 = *(int **)(iVar2 + 0x29c);
  *piVar1 = *piVar1 + -1;
  if (param_1[2] == 0) {
    printk(&DAT_c07874ec,param_1,piVar1,param_4);
    return;
  }
  kfree(param_1,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
        piVar1,param_4);
  return;
}
