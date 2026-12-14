// 功能：结束当前 SDP 查询并向上层发送 SDP_SEARCH_COMPLETE 指示，逐个通知会话队列中的等待查询节点。
// 名称：sdp_parser_handle_done
// 地址：0x62dd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00062dea) */
/* sdp_parser_handle_done(sdpc_session_t*, unsigned char) */

void sdp_parser_handle_done(sdpc_session_t *param_1,uchar param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  int *piVar5;

  puVar3 = (undefined1 *)(uint)param_2;
  if (puVar3 == (undefined1 *)0x0) {
    if ((((*(int *)(param_1 + 0x34) != 0) && (*(int *)(*(int *)(param_1 + 0x34) + 0xc) != 0)) &&
        (puVar3 = (undefined1 *)btMalloc(10), puVar3 != (undefined1 *)0x0)) &&
       (iVar2 = blueware_create_event
                          (puVar3,BLUEWARE_SDP_SEARCH_COMPLETE_IND_STRUCT,0,param_1 + 0xe),
       iVar2 != 0)) {
      (**(code **)(*(int *)(param_1 + 0x34) + 0xc))(*puVar3,0,puVar3 + 1,9);
      btFree(puVar3);
      return;
    }
  }
  else {
    piVar5 = *(int **)(param_1 + 0x14);
    if (piVar5 != (int *)0x0) {
      puVar4 = puVar3;
      do {
        while (piVar5[3] != 0) {
          puVar1 = (undefined1 *)btMalloc(10,puVar4);
          puVar4 = BLUEWARE_SDP_SEARCH_COMPLETE_IND_STRUCT;
          if (puVar1 == (undefined1 *)0x0) break;
          iVar2 = blueware_create_event
                            (puVar1,BLUEWARE_SDP_SEARCH_COMPLETE_IND_STRUCT,puVar3,param_1 + 0xe);
          puVar4 = (undefined1 *)0x0;
          if (iVar2 == 0) break;
          (*(code *)piVar5[3])(*puVar1,0,puVar1 + 1,9);
          btFree(puVar1);
          piVar5 = (int *)*piVar5;
          puVar4 = extraout_r1;
          if (piVar5 == (int *)0x0) {
            return;
          }
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  return;
}
