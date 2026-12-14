// 功能：实现 session_tracker_cmd_hdl：处理相关业务逻辑；调用 session_tracker_chk_for_adapter、session_tracker_chk_for_sta、rtw_end_of_queue_search、__local_bh_enable_ip、dbg_rtw_mfree，使用字符串 "session_tracker_cmd_hdl"，并访问全局量 LAB_0001463a，根据条件分支处理。
// 名称：session_tracker_cmd_hdl
// 地址：0x14578
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void session_tracker_cmd_hdl(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 local_30 [3];

  bVar1 = *param_2;
  iVar7 = *(int *)(param_2 + 4);
  if (bVar1 == 2) {
    if (iVar7 == 0) {
      session_tracker_chk_for_adapter();
      return;
    }
    session_tracker_chk_for_sta(param_1,iVar7);
    return;
  }
  if (1 < bVar1) {
    return;
  }
  if ((*(uint *)(iVar7 + 0x200) & 1) == 0) {
    return;
  }
  iVar12 = *(int *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 0xc);
  iVar13 = *(int *)(param_2 + 0x10);
  sVar3 = *(short *)(param_2 + 0x14);
  *(int *)(((uint)local_30 & 0xffffe000) + 4) = *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
  iVar10 = iVar7 + 0xd48;
  piVar9 = *(int **)(iVar7 + 0xd48);
  piVar11 = (int *)0x0;
  while( true ) {
    iVar7 = rtw_end_of_queue_search(iVar10,piVar9);
    if ((iVar7 != 0) ||
       ((((piVar11 = piVar9, iVar12 == piVar9[2] && ((short)piVar9[3] == sVar2)) &&
         (iVar13 == piVar9[4])) && ((short)piVar9[5] == sVar3)))) break;
    piVar9 = (int *)*piVar9;
  }
  iVar7 = rtw_end_of_queue_search(iVar10,piVar9);
  if (iVar7 == 1) {
    if (bVar1 != 0) {
      piVar11 = (int *)0x0;
      bVar4 = false;
      bVar5 = false;
      goto LAB_0001463a;
    }
    piVar11 = (int *)0x0;
  }
  else if (bVar1 != 0) {
    if (piVar11 == (int *)0x0) {
      bVar4 = false;
      bVar5 = false;
    }
    else {
      piVar8 = (int *)piVar9[1];
      iVar7 = *piVar9;
      *(int **)(iVar7 + 4) = piVar8;
      *piVar8 = iVar7;
      *piVar9 = (int)piVar9;
      piVar9[1] = (int)piVar9;
      bVar4 = false;
      bVar5 = true;
    }
    goto LAB_0001463a;
  }
  bVar4 = piVar11 == (int *)0x0;
  bVar5 = false;
LAB_0001463a:
  __local_bh_enable_ip(0x1463a,0x200);
  if (bVar5) {
    local_30[0] = 0x14f7;
    dbg_rtw_mfree(piVar11,0x20,1,"session_tracker_cmd_hdl");
  }
  else if ((bVar4) && (iVar7 = dbg_rtw_zmalloc(0x20,1,"session_tracker_cmd_hdl",0x14fc), iVar7 != 0)
          ) {
    *(int *)(iVar7 + 8) = iVar12;
    *(short *)(iVar7 + 0xc) = sVar2;
    *(int *)(iVar7 + 0x10) = iVar13;
    *(short *)(iVar7 + 0x14) = sVar3;
    uVar6 = _rtw_get_current_time();
    *(undefined4 *)(iVar7 + 0x18) = uVar6;
    *(undefined1 *)(iVar7 + 0x1c) = 1;
    *(int *)(((uint)local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
    rtw_list_insert_tail(iVar7,iVar10);
    __local_bh_enable_ip(0x14694,0x200);
  }
  return;
}
