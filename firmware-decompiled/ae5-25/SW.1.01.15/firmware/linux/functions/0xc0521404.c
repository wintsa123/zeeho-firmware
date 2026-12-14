// 功能：将请求加入队列的 requeue_list：按 param_2 选择头插或尾插并设置 REQ_MQ_INFLIGHT 类标志位，全程关中断；非法状态触发 software_udf。
// 名称：blk_mq_add_to_requeue_list
// 地址：0xc0521404
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_add_to_requeue_list(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[6];
  if ((param_1[10] & 0x2000U) != 0) {
                    /* WARNING: Subroutine does not return */
    blk_mq_requeue_request_part_0();
  }
  disableIRQinterrupts();
  if (param_2 == 0) {
    piVar1 = *(int **)(iVar3 + 0x358);
    *(int **)(iVar3 + 0x358) = param_1;
    *param_1 = iVar3 + 0x354;
    param_1[1] = (int)piVar1;
    *piVar1 = (int)param_1;
    return;
  }
  param_1[10] = param_1[10] | 0x2000;
  iVar2 = *(int *)(iVar3 + 0x354);
  *(int **)(iVar2 + 4) = param_1;
  *param_1 = iVar2;
  param_1[1] = iVar3 + 0x354;
  *(int **)(iVar3 + 0x354) = param_1;
  return;
}
