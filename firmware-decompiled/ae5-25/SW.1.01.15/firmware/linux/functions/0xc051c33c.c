// 功能：功能未能确认；块设备的刷新路径（blk_flush_plug_list），调用 blk_mq_flush_plug_list、list_sort、software_udf。
// 名称：blk_flush_plug_list
// 地址：0xc051c33c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_flush_plug_list(int *param_1,int param_2)

{
  code *pcVar1;
  int ****ppppiVar2;
  int ***pppiVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int ***pppiVar8;
  int *piVar9;
  int iVar10;
  int *piStack_38;
  undefined1 *puStack_34;
  int ****ppppiStack_30;
  int ****ppppiStack_2c;

  piVar9 = param_1 + 4;
  puStack_34 = (undefined1 *)&piStack_38;
  piStack_38 = (int *)&piStack_38;
  piVar4 = (int *)param_1[4];
  ppppiStack_30 = (int ****)&ppppiStack_30;
  ppppiStack_2c = (int ****)&ppppiStack_30;
  while (piVar9 != piVar4) {
    if (piVar9 != (int *)param_1[4]) {
      ppppiVar2 = (int ****)param_1[4];
      pppiVar3 = (int ***)param_1[5];
      ppppiVar2[1] = (int ***)&ppppiStack_30;
      *pppiVar3 = (int **)ppppiStack_30;
      ppppiStack_30[1] = pppiVar3;
      param_1[4] = (int)piVar9;
      param_1[5] = (int)piVar9;
      ppppiStack_30 = ppppiVar2;
    }
    while (ppppiVar2 = ppppiStack_30, &ppppiStack_30 != (int *****)ppppiStack_30) {
      pppiVar8 = *ppppiStack_30;
      pppiVar3 = ppppiStack_30[1];
      pppiVar8[1] = (int **)pppiVar3;
      *pppiVar3 = (int **)pppiVar8;
      pppiVar3 = ppppiStack_30[2];
      *ppppiStack_30 = (int ***)0x100;
      ppppiVar2[1] = (int ***)0x200;
      (*(code *)pppiVar3)(ppppiVar2,param_2);
    }
    piVar4 = (int *)param_1[4];
  }
  if (param_1 + 2 != (int *)param_1[2]) {
    blk_mq_flush_plug_list(param_1,param_2);
  }
  if (param_1 != (int *)*param_1) {
    if (param_1 != (int *)*param_1) {
      piVar4 = (int *)*param_1;
      puVar5 = (undefined4 *)param_1[1];
      piVar4[1] = (int)&piStack_38;
      *puVar5 = piStack_38;
      piStack_38[1] = (int)puVar5;
      *param_1 = (int)param_1;
      param_1[1] = (int)param_1;
      piStack_38 = piVar4;
    }
    list_sort(0,&piStack_38,0xc051a67d);
    disableIRQinterrupts();
    if (&piStack_38 != (int **)piStack_38) {
      iVar10 = 0;
      do {
        piVar4 = piStack_38;
        iVar6 = *piStack_38;
        piVar9 = (int *)piStack_38[1];
        *(int **)(iVar6 + 4) = piVar9;
        *piVar9 = iVar6;
        iVar6 = piStack_38[6];
        *piStack_38 = (int)piStack_38;
        piVar4[1] = (int)piVar4;
        if (iVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc051c46e);
          (*pcVar1)();
        }
        if (iVar6 != iVar10) {
          if (iVar10 == 0) {
            iVar10 = iVar6;
          }
          else {
            if (param_2 == 0) {
              __blk_run_queue(iVar10);
            }
            else {
              blk_run_queue_async();
            }
            iVar10 = piVar4[6];
          }
        }
        if ((*(uint *)(iVar10 + 0x204) & 0x20) == 0) {
          if ((piVar4[10] & 0x300U) == 0) {
            uVar7 = 6;
          }
          else {
            uVar7 = 5;
          }
          __elv_add_request(iVar10,piVar4,uVar7);
        }
        else {
          __blk_end_request_all(piVar4,0xffffffed);
        }
      } while (&piStack_38 != (int **)piStack_38);
      if (iVar10 != 0) {
        if (param_2 == 0) {
          __blk_run_queue(iVar10);
        }
        else {
          blk_run_queue_async();
        }
      }
    }
  }
  return;
}
