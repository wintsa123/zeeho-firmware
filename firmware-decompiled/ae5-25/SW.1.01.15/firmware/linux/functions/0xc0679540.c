// 功能：为网络命名空间/设备注册 IPv4 sysctl 表：复制模板表、设置数据指针与所属通配设备，生成 net/ipv4/conf/<name> 路径并 register_net_sysctl，成功后保存指针并发送 devconf 通知。
// 名称：__devinet_sysctl_register
// 地址：0xc0679540
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__devinet_sysctl_register(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char acStack_3f [31];

  piVar1 = (int *)kmemdup(&DAT_c08306cc,0x484,0x24000c0);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0xffffff97;
  }
  else {
    piVar4 = piVar1;
    do {
      piVar4[8] = (int)param_4;
      piVar4[2] = (int)param_4 + piVar4[2] + 0x3f7cf4b0;
      piVar4 = piVar4 + 9;
      *piVar4 = param_1;
    } while (piVar4 != piVar1 + 0x117);
    snprintf(acStack_3f,0x1f,"net/ipv4/conf/%s",param_2);
    iVar2 = register_net_sysctl(param_1,acStack_3f,piVar1 + 1);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      kfree(piVar1);
      uVar3 = 0xffffff97;
    }
    else {
      *param_4 = piVar1;
      inet_netconf_notify_devconf(param_1,0xffffffff,param_3,param_4);
      uVar3 = 0;
    }
  }
  return uVar3;
}
