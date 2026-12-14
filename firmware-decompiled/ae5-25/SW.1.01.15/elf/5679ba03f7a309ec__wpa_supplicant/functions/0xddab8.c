// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、strstr、FUN_000dc644、FUN_000dac02、FUN_000dd7ca，使用字符串 "nl80211: driver param=\'%s\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ddab8
// 地址：0xddab8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ddab8(int *param_1,char *param_2)

{
  char *pcVar1;
  int extraout_r2;
  int iVar2;

  if (param_2 != (char *)0x0) {
    iVar2 = *param_1;
    FUN_000204c8(2,"nl80211: driver param=\'%s\'",param_2);
    pcVar1 = strstr(param_2,"use_p2p_group_interface=1");
    if (pcVar1 != (char *)0x0) {
      FUN_000204c8(2,"nl80211: Use separate P2P group interface");
      *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) | 0x2200;
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar2 + 0x94);
    }
    pcVar1 = strstr(param_2,"use_monitor=1");
    if (pcVar1 != (char *)0x0) {
      *(byte *)(iVar2 + 0x23d) = *(byte *)(iVar2 + 0x23d) | 1;
    }
    pcVar1 = strstr(param_2,"force_connect_cmd=1");
    if (pcVar1 != (char *)0x0) {
      *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) & 0xffffffdf;
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar2 + 0x94);
      *(byte *)(iVar2 + 0x23e) = *(byte *)(iVar2 + 0x23e) | 0x10;
    }
    pcVar1 = strstr(param_2,"force_bss_selection=1");
    if (pcVar1 != (char *)0x0) {
      *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) | 0x40000;
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar2 + 0x94);
    }
    pcVar1 = strstr(param_2,"no_offchannel_tx=1");
    if (pcVar1 != (char *)0x0) {
      *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) & 0xffff7fff;
      *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar2 + 0x94);
      *(byte *)(iVar2 + 0x23d) = *(byte *)(iVar2 + 0x23d) | 0x40;
    }
    pcVar1 = strstr(param_2,"control_port=0");
    if (pcVar1 != (char *)0x0) {
      *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar2 + 0x90);
      *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfbffffff;
      *(uint *)(iVar2 + 0x98) = *(uint *)(iVar2 + 0x98) & 0xfffffffc;
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
      *(byte *)(iVar2 + 0x240) = *(byte *)(iVar2 + 0x240) & 0xfb;
    }
    pcVar1 = strstr(param_2,"control_port_ap=1");
    if (pcVar1 != (char *)0x0) {
      *(byte *)(iVar2 + 0x240) = *(byte *)(iVar2 + 0x240) | 4;
    }
    pcVar1 = strstr(param_2,"control_port_ap=0");
    if (pcVar1 != (char *)0x0) {
      *(uint *)(iVar2 + 0x98) = *(uint *)(iVar2 + 0x98) & 0xfffffffd;
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
      *(byte *)(iVar2 + 0x240) = *(byte *)(iVar2 + 0x240) & 0xfb;
    }
    pcVar1 = strstr(param_2,"full_ap_client_state=0");
    if (pcVar1 != (char *)0x0) {
      *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar2 + 0x90);
      *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffffeff;
    }
    pcVar1 = strstr(param_2,"no_rrm=1");
    if (pcVar1 != (char *)0x0) {
      *(byte *)(iVar2 + 0x240) = *(byte *)(iVar2 + 0x240) | 0x10;
      if (((-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1b)) &&
          (iVar2 = FUN_000dc644(*(undefined4 *)(iVar2 + 0x224)), iVar2 == 0)) && (extraout_r2 != 7))
      {
        FUN_000dac02(param_1,"no_rrm=1");
        iVar2 = FUN_000dd7ca(param_1);
        if (iVar2 < 0) {
          FUN_000204c8(2,"nl80211: Failed to re-register Action frame processing - ignore for now");
        }
      }
    }
  }
  return 0;
}
