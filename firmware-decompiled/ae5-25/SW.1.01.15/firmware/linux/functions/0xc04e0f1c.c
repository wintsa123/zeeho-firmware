// 功能：功能未能确认；FUSE的申请路径（fuse_request_send_background_locked），调用 software_udf、set_wb_congested、flush_bg_queue。
// 名称：fuse_request_send_background_locked
// 地址：0xc04e0f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_send_background_locked
               (int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int *extraout_r1;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (-1 < param_2[8] << 0x1d) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e0fb2);
    (*pcVar1)();
  }
  piVar5 = param_2;
  if (-1 < param_2[8] << 0x1c) {
    piVar5 = (int *)(param_1 + 0xb8);
    HintPreloadData(piVar5);
    param_2[8] = param_2[8] | 8;
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
    piVar5 = (int *)0x0;
  }
  param_2[8] = param_2[8] | 1;
  iVar3 = *(int *)(param_1 + 0x84) + 1;
  *(int *)(param_1 + 0x84) = iVar3;
  if (iVar3 == *(int *)(param_1 + 0x7c)) {
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  if ((iVar3 == *(int *)(param_1 + 0x80)) && ((int)((uint)*(byte *)(param_1 + 0xb0) << 0x1a) < 0)) {
    set_wb_congested(*(undefined4 *)(param_1 + 0x140),1);
    set_wb_congested(*(undefined4 *)(param_1 + 0x140),0);
    piVar5 = extraout_r1;
  }
  piVar4 = *(int **)(param_1 + 0x90);
  *(int **)(param_1 + 0x90) = param_2;
  *param_2 = param_1 + 0x8c;
  param_2[1] = (int)piVar4;
  *piVar4 = (int)param_2;
  flush_bg_queue(param_1,piVar5,param_1 + 0x8c,param_4);
  return;
}
