// 功能：把带 PREFLUSH/FUA 的请求接入 flush 状态机：分析请求标志决定直接下发数据、仅下发 flush 或同时下发 flush 与数据，初始化序列并在无等待时调用 flush_data_end_io。
// 名称：blk_insert_flush
// 地址：0xc051d76c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_insert_flush(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar8 = param_1[6];
  uVar4 = *(uint *)(iVar8 + 0x204);
  uVar7 = 0;
  if ((uint)param_1[0xd] >> 9 != 0) {
    uVar7 = 2;
  }
  if ((int)(uVar4 << 8) < 0) {
    uVar5 = param_1[10];
    iVar3 = param_1[0xb];
    if ((uVar5 & 0x200) != 0) {
      uVar7 = uVar7 | 1;
    }
    if ((uVar4 & 0x1000000) == 0) {
      iVar2 = *(int *)(iVar8 + 0x6c);
      if ((uVar5 & 0x100) != 0) {
        uVar7 = uVar7 | 4;
      }
      goto joined_r0xc051d852;
    }
  }
  else {
    uVar5 = param_1[10];
    iVar3 = param_1[0xb];
  }
  iVar2 = *(int *)(iVar8 + 0x6c);
joined_r0xc051d852:
  if (iVar2 == 0) {
    uVar9 = *(undefined4 *)(iVar8 + 0x350);
  }
  else {
    uVar9 = *(undefined4 *)
             (*(int *)(*(int *)(iVar8 + 0x7c) +
                      *(int *)(*(int *)(iVar8 + 0x70) + *(int *)(param_1[7] + 8) * 4) * 4) + 0x30);
  }
  if ((uVar4 & 0x1000000) == 0) {
    param_1[10] = uVar5 & 0xfffffcff;
    param_1[0xb] = iVar3;
  }
  else {
    param_1[10] = uVar5 & 0xfffffdff;
    param_1[0xb] = iVar3;
  }
  if (uVar7 == 0) {
    if (*(int *)(iVar8 + 0x6c) == 0) {
      __blk_end_bidi_request(param_1,0,0,0);
      return;
    }
    blk_mq_end_request(param_1,0);
    return;
  }
  if (param_1[0x10] != param_1[0x11]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051d8a4);
    (*pcVar1)();
  }
  if (uVar7 == 2) {
    if (*(int *)(iVar8 + 0x6c) != 0) {
      blk_mq_insert_request(param_1,0,0,1);
      return;
    }
    piVar6 = *(int **)(iVar8 + 4);
    *(int **)(iVar8 + 4) = param_1;
    *param_1 = iVar8;
    param_1[1] = (int)piVar6;
    *piVar6 = (int)param_1;
  }
  else {
    __memzero(param_1 + 0x17,0x10);
    param_1[0x18] = (int)(param_1 + 0x18);
    param_1[0x1a] = param_1[0x37];
    param_1[10] = param_1[10] | 0x1000000;
    param_1[0x19] = (int)(param_1 + 0x18);
    if (*(int *)(iVar8 + 0x6c) == 0) {
      param_1[0x37] = -0x3fae2a4f;
      blk_flush_complete_seq(param_1,uVar9,uVar7 ^ 7);
      return;
    }
    param_1[0x37] = -0x3fae29ff;
    disableIRQinterrupts();
    blk_flush_complete_seq(param_1,uVar9,uVar7 ^ 7,0);
    enableIRQinterrupts();
  }
  return;
}
