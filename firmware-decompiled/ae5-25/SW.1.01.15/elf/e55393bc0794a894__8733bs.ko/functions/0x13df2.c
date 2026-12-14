// 功能：实现 session_tracker_chk_for_sta：处理相关业务逻辑；调用 _rtw_init_listhead、rtw_end_of_queue_search、_rtw_get_passing_time_ms、rtw_list_insert_tail、__local_bh_enable_ip，操作全局量 LAB_00013e9e，根据条件分支处理，包含循环遍历。
// 名称：session_tracker_chk_for_sta
// 地址：0x13df2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_chk_for_sta(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte bVar7;
  int *piVar8;
  undefined4 *local_30 [3];

  if ((*(uint *)(param_2 + 0x220) & 1) == 0) {
    return;
  }
  bVar7 = 0;
  if (*(char *)(param_2 + 0xd10) != '\0') {
    _rtw_init_listhead(local_30);
    *(int *)(((uint)local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
    bVar7 = 0;
    piVar4 = *(int **)(param_2 + 0xd18);
    piVar5 = (int *)**(int **)(param_2 + 0xd18);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 0xd18,piVar4), iVar1 == 0) {
      piVar8 = (int *)*piVar5;
      if ((char)piVar4[7] == '\x02') {
LAB_00013e9e:
        uVar2 = *(ushort *)(piVar4 + 3) << 8 | *(ushort *)(piVar4 + 3) >> 8;
        if (*(ushort *)(param_1 + 0x44d0) == uVar2) {
          bVar7 = bVar7 | 2;
        }
        if (*(ushort *)(param_1 + 0x44d2) == uVar2) {
          bVar7 = bVar7 | 2;
        }
        if (*(ushort *)(param_1 + 0x44d4) ==
            (ushort)(*(ushort *)(piVar4 + 5) << 8 | *(ushort *)(piVar4 + 5) >> 8)) {
          bVar7 = bVar7 | 1;
        }
      }
      else {
        iVar1 = _rtw_get_passing_time_ms(piVar4[6]);
        if (10000 < iVar1) {
          piVar3 = (int *)piVar4[1];
          iVar1 = *piVar4;
          *(int **)(iVar1 + 4) = piVar3;
          *piVar3 = iVar1;
          *piVar4 = (int)piVar4;
          piVar4[1] = (int)piVar4;
          rtw_list_insert_tail(piVar4,local_30);
        }
        if ((char)piVar4[7] == '\x01') {
          *(undefined1 *)(piVar4 + 7) = 2;
          goto LAB_00013e9e;
        }
        if ((char)piVar4[7] == '\x02') goto LAB_00013e9e;
      }
      piVar4 = piVar5;
      piVar5 = piVar8;
    }
    __local_bh_enable_ip(0x13ed4,0x200);
    while (iVar1 = rtw_end_of_queue_search(local_30,local_30[0]), iVar1 == 0) {
      puVar6 = (undefined4 *)*local_30[0];
      _rtw_mfree(local_30[0],0x20);
      local_30[0] = puVar6;
    }
  }
  if (*(byte *)(param_2 + 0xcf8) != bVar7) {
    *(byte *)(param_2 + 0xcf8) = bVar7;
    rtw_sta_media_status_rpt_cmd(param_1,param_2,1);
  }
  return;
}
