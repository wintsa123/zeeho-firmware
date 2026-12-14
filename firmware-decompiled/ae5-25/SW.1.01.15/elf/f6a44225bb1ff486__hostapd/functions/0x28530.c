// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00028508、FUN_00023754、FUN_00032538、FUN_0003247e，使用字符串 "%s: disassociate STA %02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB_000290ac_1，根据条件分支处理。
// 名称：FUN_00028530
// 地址：0x28530
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00028530(int *param_1,int param_2,undefined2 param_3)

{
  FUN_000337a0(2,"%s: disassociate STA %02x:%02x:%02x:%02x:%02x:%02x",param_1[2],
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  *(undefined2 *)(param_2 + 0x134) = 0xffff;
  if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffff7ffd;
    *(undefined4 *)(param_2 + 0x54) = 2;
  }
  else {
    *(undefined4 *)(param_2 + 0x54) = 3;
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffff7ffc;
  }
  FUN_00028508(param_1,param_2,0);
  FUN_00023754(param_1,param_2);
  FUN_000337a0(2,
               "%s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - AP_MAX_INACTIVITY_AFTER_DISASSOC)"
               ,"ap_sta_disassociate",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),0x1e);
  FUN_00032538(&LAB_000290ac_1,param_1,param_2);
  FUN_0003247e(0x1e,0,&LAB_000290ac_1,param_1,param_2);
  FUN_0003dbb0(param_1,param_2);
  FUN_00025b34(param_1,param_2);
  FUN_0002abfe(*(undefined4 *)(param_2 + 0x9c));
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x20000000;
  *(undefined2 *)(param_2 + 0x5a) = param_3;
  FUN_00032538(0x27ce9,param_1,param_2);
  FUN_0003247e(*(ushort *)(*param_1 + 0x43a) & 2,0,0x27ce9,param_1,param_2);
  return;
}
