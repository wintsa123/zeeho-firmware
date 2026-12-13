// 功能：功能未能确认；块设备的插入路径（blk_mq_insert_requests.constprop.0），调用 blk_mq_hctx_mark_pending、blk_mq_run_hw_queue、software_udf。
// 名称：blk_mq_insert_requests.constprop.0
// 地址：0xc05222dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_insert_requests_constprop_0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)
           (*(int *)(param_1 + 0x7c) +
           *(int *)(*(int *)(param_1 + 0x70) + *(int *)(param_2 + 8) * 4) * 4);
  piVar2 = (int *)*param_3;
  while( true ) {
    if (param_3 == piVar2) {
      blk_mq_hctx_mark_pending(uVar5);
      blk_mq_run_hw_queue(uVar5,param_4);
      return;
    }
    piVar2 = (int *)*param_3;
    if (param_2 != piVar2[7]) break;
    iVar4 = *piVar2;
    piVar3 = (int *)piVar2[1];
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    iVar4 = piVar2[7];
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    piVar3 = *(int **)(iVar4 + 4);
    *(int **)(iVar4 + 4) = piVar2;
    *piVar2 = iVar4;
    piVar2[1] = (int)piVar3;
    *piVar3 = (int)piVar2;
    piVar2 = (int *)*param_3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc052231e);
  (*pcVar1)();
}
