// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0008b624、FUN_00091724、FUN_0008bbec、FUN_0009155a，使用字符串 "%s: %s addr %02x:%02x:%02x:%02x:%02x:%02x rea…"，并访问全局量 LAB_0008be92，根据条件分支处理。
// 名称：FUN_0008be58
// 地址：0x8be58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008be58(int *param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (param_3 == (undefined1 *)0x0) {
      return;
    }
    FUN_000204c8(2,"%s: %s addr %02x:%02x:%02x:%02x:%02x:%02x reason=%u",param_1[2],
                 "ap_sta_disconnect",*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]
                 ,param_4);
    param_2 = FUN_0008b624(param_1,param_3);
  }
  else {
    FUN_000204c8(2,"%s: %s STA %02x:%02x:%02x:%02x:%02x:%02x reason=%u",param_1[2],
                 "ap_sta_disconnect",*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),param_4);
    if (param_3 == (undefined1 *)0x0) goto LAB_0008be92;
  }
  FUN_00091724(param_1,param_3,param_4);
  if (param_2 == 0) {
    return;
  }
LAB_0008be92:
  FUN_0008bbec(param_1,param_2,0);
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffc;
  FUN_0009155a(param_1,param_2);
  FUN_000a9e44(*(undefined4 *)(param_2 + 0x9c),3);
  FUN_0008e01c(*(undefined4 *)(param_2 + 0x5c),0);
  FUN_000204c8(2,
               "%s: %s: reschedule ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - AP_MAX_INACTIVITY_AFTER_DEAUTH)"
               ,param_1[2],"ap_sta_disconnect",*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),5);
  FUN_000257a0(&LAB_0008c788_1,param_1,param_2);
  FUN_000256e6(5,0,&LAB_0008c788_1,param_1,param_2);
  *(undefined4 *)(param_2 + 0x54) = 3;
  if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 3)) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x40000000;
    *(short *)(param_2 + 0x58) = (short)param_4;
    FUN_000257a0(0x8b5b9,param_1,param_2);
    uVar2 = 0x8b5b9;
    uVar1 = *(ushort *)(*param_1 + 0x43a);
  }
  else {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x20000000;
    *(short *)(param_2 + 0x5a) = (short)param_4;
    FUN_000257a0(0x8b571,param_1,param_2);
    uVar2 = 0x8b571;
    uVar1 = *(ushort *)(*param_1 + 0x43a);
  }
  FUN_000256e6(uVar1 & 2,0,uVar2,param_1,param_2);
  return;
}
