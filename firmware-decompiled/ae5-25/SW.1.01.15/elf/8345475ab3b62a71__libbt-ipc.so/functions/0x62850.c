// 功能：结束并清理 SDP 客户端会话：释放查询队列中所有节点，清空会话结构和待处理计数并输出调试日志。
// 名称：FUN_00062850
// 地址：0x62850
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000628a2) */
/* WARNING: Removing unreachable block (ram,0x000628c0) */

void FUN_00062850(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar1 = bd_addr_to_str(param_1 + 0xe);
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      piVar3 = (int *)*piVar3;
      iVar2 = iVar2 + 1;
    } while (piVar3 != (int *)0x0);
  }
  DAT_0015a54c = 0;
  bw_debug(0,"SDPC %s,%s,queue:%d,stat:%d","sdpc_finalize_session",uVar1,iVar2,
           *(undefined4 *)(param_1 + 4));
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if (puVar5 == (undefined4 *)0x0) {
LAB_000628d2:
    memset(param_1,0,0x260);
    *param_1 = 0;
    return;
  }
  puVar4 = (undefined4 *)*puVar5;
  *(undefined4 **)(param_1 + 0x14) = puVar4;
  if (puVar5 == *(undefined4 **)(param_1 + 0x18)) goto LAB_000628c6;
  do {
    *puVar5 = 0;
    btFree(puVar5);
    puVar5 = puVar4;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) goto LAB_000628d2;
      puVar4 = (undefined4 *)*puVar5;
      *(undefined4 **)(param_1 + 0x14) = puVar4;
      if (puVar5 != *(undefined4 **)(param_1 + 0x18)) break;
LAB_000628c6:
      *(undefined4 **)(param_1 + 0x18) = puVar4;
      *puVar5 = 0;
      btFree(puVar5);
      puVar5 = puVar4;
    }
  } while( true );
}
