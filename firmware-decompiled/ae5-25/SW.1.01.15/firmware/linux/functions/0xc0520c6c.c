// 功能：释放 mq 请求映射表：对每个已分配请求调用 tag_set 的 exit_request 回调，释放请求页（__free_pages），清空 rqs 数组并 blk_mq_free_tags。
// 名称：blk_mq_free_rq_map
// 地址：0xc0520c6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_rq_map(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;

  uVar2 = param_2[0x15];
  if (((uVar2 != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0)) &&
     (uVar1 = *param_2, uVar1 != 0)) {
    uVar7 = 0;
    while( true ) {
      iVar3 = *(int *)(uVar2 + uVar7 * 4);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                  (*(undefined4 *)(param_1 + 0x24),iVar3,param_3,uVar7);
        *(undefined4 *)(param_2[0x15] + uVar7 * 4) = 0;
        uVar1 = *param_2;
      }
      uVar7 = uVar7 + 1;
      if (uVar1 <= uVar7) break;
      uVar2 = param_2[0x15];
    }
  }
  puVar5 = (uint *)param_2[0x16];
  while (param_2 + 0x16 != puVar5) {
    piVar6 = (int *)param_2[0x16];
    iVar3 = *piVar6;
    piVar4 = (int *)piVar6[1];
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    __free_pages(piVar6 + -5,piVar6[2]);
    puVar5 = (uint *)param_2[0x16];
  }
  kfree(param_2[0x15]);
  blk_mq_free_tags(param_2);
  return;
}
