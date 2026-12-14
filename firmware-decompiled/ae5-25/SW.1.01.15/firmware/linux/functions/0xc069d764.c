// 功能：处理 IPv6 接口 mtu sysctl 的写入：通过 proc_dointvec_minmax 按设备 MTU 上下界校验新值后写回配置项。
// 名称：addrconf_sysctl_mtu
// 地址：0xc069d764
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_sysctl_mtu(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4,undefined4 param_5)

{
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;

  uStack_3c = *param_1;
  uStack_38 = param_1[1];
  uStack_34 = param_1[2];
  uStack_30 = param_1[3];
  uStack_40 = 0x500;
  puStack_20 = &uStack_40;
  uStack_2c = param_1[4];
  uStack_28 = param_1[5];
  uStack_24 = param_1[6];
  iStack_1c = 0;
  if ((int *)param_1[7] != (int *)0x0) {
    iStack_1c = *(int *)param_1[7] + 0x150;
  }
  proc_dointvec_minmax(&uStack_3c,param_2,param_3,param_4,param_5);
  return;
}
