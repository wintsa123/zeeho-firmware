// 功能：RT 类选择最高优先级任务：从 rt_rq 的优先级位图找到最高优先级队列并取队首 sched_rt_entity，必要时进行组调度 push/pull 平衡。
// 名称：pick_next_task_rt
// 地址：0xc04390a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int pick_next_task_rt(int param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  if (*(undefined ***)(param_2 + 0x28) == &PTR_DAT_c06d04a0) {
    update_curr_rt();
  }
  iVar4 = 0;
  if (*(int *)(param_1 + 0x3fc) != 0) {
    (**(code **)(*(int *)(param_2 + 0x28) + 0x1c))(param_1);
    puVar2 = (uint *)(param_1 + 0xc0);
    do {
      uVar3 = *puVar2;
      if (uVar3 == 0) {
        uVar3 = puVar2[1];
        if (uVar3 == 0) {
          uVar3 = puVar2[2];
          if (uVar3 == 0) {
            iVar4 = 0x7f - LZCOUNT(-puVar2[3] & puVar2[3]);
          }
          else {
            iVar4 = 0x5f - LZCOUNT(-uVar3 & uVar3);
          }
        }
        else {
          iVar4 = 0x3f - LZCOUNT(-uVar3 & uVar3);
        }
      }
      else {
        iVar4 = 0x1f - LZCOUNT(-uVar3 & uVar3);
      }
      if ((99 < iVar4) || (uVar3 = puVar2[iVar4 * 2 + 4], uVar3 == 0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc043911a);
        (*pcVar1)();
      }
      puVar2 = *(uint **)(uVar3 + 0x24);
    } while (puVar2 != (uint *)0x0);
    iVar4 = uVar3 - 0x88;
    uVar5 = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(uVar3 - 0x38) = *(undefined4 *)(param_1 + 0x478);
    *(undefined4 *)(uVar3 - 0x34) = uVar5;
  }
  return iVar4;
}
