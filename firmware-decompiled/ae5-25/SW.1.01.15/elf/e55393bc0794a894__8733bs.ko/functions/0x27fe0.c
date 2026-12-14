// 功能：实现 rtw_sta_timeout_event_callback：执行同步、等待或加解锁操作；调用 rtw_get_stainfo、rtw_is_list_empty、ap_free_sta、__local_bh_enable_ip、associated_clients_update，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_timeout_event_callback
// 地址：0x27fe0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_timeout_event_callback(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_18 [2];

  iVar1 = rtw_get_stainfo(param_1 + 0x1360);
  if (iVar1 != 0) {
    *(int *)(((uint)local_18 & 0xffffe000) + 4) =
         *(int *)(((uint)local_18 & 0xffffe000) + 4) + 0x200;
    iVar5 = iVar1 + 0xbb4;
    iVar2 = rtw_is_list_empty(iVar5);
    if (iVar2 == 0) {
      piVar3 = *(int **)(iVar1 + 3000);
      iVar2 = *(int *)(iVar1 + 0xbb4);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *(int *)(iVar1 + 0xbb4) = iVar5;
      *(int *)(iVar1 + 3000) = iVar5;
      *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
      local_18[0] = 1;
      uVar4 = ap_free_sta(param_1,iVar1,1,2);
    }
    else {
      uVar4 = 0;
    }
    __local_bh_enable_ip(0x28012,0x200);
    associated_clients_update(param_1,uVar4,0x3f);
  }
  return;
}
