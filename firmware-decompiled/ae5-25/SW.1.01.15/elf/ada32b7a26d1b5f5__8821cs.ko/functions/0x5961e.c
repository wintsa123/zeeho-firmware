// 功能：停止 sta_xmit。
// 名称：stop_sta_xmit
// 地址：0x5961e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void stop_sta_xmit(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;

  uStack_28 = param_4;
  iVar1 = rtw_get_bcmc_stainfo();
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0x164a);
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | 4;
  rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x1514),*(undefined1 *)(param_2 + 0x28));
  iVar4 = *(int *)(param_1 + 0x1120) + (uint)(byte)(*(char *)(param_1 + 0x1124) - 1) * 8;
  piVar3 = (int *)*(int *)(param_2 + 0xd8);
  while (iVar2 = rtw_end_of_queue_search(param_2 + 0xd8,piVar3), iVar2 == 0) {
    iVar5 = *piVar3;
    *(undefined1 *)(piVar3 + 0x1c) = 0;
    iVar2 = mgmt_xmitframe_enqueue_for_sleeping_sta(param_1,piVar3);
    if (iVar2 == 0xe) {
      *(int *)(param_2 + 0xe0) = *(int *)(param_2 + 0xe0) + -1;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -1;
    }
    piVar3 = (int *)iVar5;
  }
  piVar3 = *(int **)(param_2 + 0xd4);
  iVar4 = *(int *)(param_2 + 0xd0);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_2 + 0xd0) = param_2 + 0xd0;
  *(int *)(param_2 + 0xd4) = param_2 + 0xd0;
  FUN_000595b8(param_1,param_2,param_2 + 0xc4);
  piVar3 = *(int **)(param_2 + 0xc0);
  iVar4 = *(int *)(param_2 + 0xbc);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_2 + 0xbc) = param_2 + 0xbc;
  *(int *)(param_2 + 0xc0) = param_2 + 0xbc;
  FUN_000595b8(param_1,param_2,param_2 + 0xb0);
  piVar3 = *(int **)(param_2 + 0xac);
  iVar4 = *(int *)(param_2 + 0xa8);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_2 + 0xa8) = param_2 + 0xa8;
  *(int *)(param_2 + 0xac) = param_2 + 0xa8;
  FUN_000595b8(param_1,param_2,param_2 + 0x88);
  piVar3 = *(int **)(param_2 + 0x84);
  iVar4 = *(int *)(param_2 + 0x80);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_2 + 0x80) = param_2 + 0x80;
  *(int *)(param_2 + 0x84) = param_2 + 0x80;
  FUN_000595b8(param_1,param_2,param_2 + 0x9c);
  piVar3 = *(int **)(param_2 + 0x98);
  iVar4 = *(int *)(param_2 + 0x94);
  *(int **)(iVar4 + 4) = piVar3;
  *piVar3 = iVar4;
  *(int *)(param_2 + 0x94) = param_2 + 0x94;
  *(int *)(param_2 + 0x98) = param_2 + 0x94;
  if (iVar1 != 0) {
    FUN_000595b8(param_1,iVar1,iVar1 + 0xc4);
    piVar3 = *(int **)(iVar1 + 0xc0);
    iVar4 = *(int *)(iVar1 + 0xbc);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *(int *)(iVar1 + 0xbc) = iVar1 + 0xbc;
    *(int *)(iVar1 + 0xc0) = iVar1 + 0xbc;
    FUN_000595b8(param_1,iVar1,iVar1 + 0xb0);
    piVar3 = *(int **)(iVar1 + 0xac);
    iVar4 = *(int *)(iVar1 + 0xa8);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *(int *)(iVar1 + 0xa8) = iVar1 + 0xa8;
    *(int *)(iVar1 + 0xac) = iVar1 + 0xa8;
    FUN_000595b8(param_1,iVar1,iVar1 + 0x88);
    piVar3 = *(int **)(iVar1 + 0x84);
    iVar4 = *(int *)(iVar1 + 0x80);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *(int *)(iVar1 + 0x80) = iVar1 + 0x80;
    *(int *)(iVar1 + 0x84) = iVar1 + 0x80;
    FUN_000595b8(param_1,iVar1,iVar1 + 0x9c);
    piVar3 = *(int **)(iVar1 + 0x98);
    iVar4 = *(int *)(iVar1 + 0x94);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *(int *)(iVar1 + 0x94) = iVar1 + 0x94;
    *(int *)(iVar1 + 0x98) = iVar1 + 0x94;
  }
  __local_bh_enable_ip(0x59806,0x200);
  return;
}
