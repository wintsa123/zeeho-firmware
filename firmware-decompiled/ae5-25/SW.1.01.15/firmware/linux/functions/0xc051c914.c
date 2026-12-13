// 功能：功能未能确认；块设备的入队路径（blk_queue_end_tag），调用 software_udf、_clear_bit。
// 名称：blk_queue_end_tag
// 地址：0xc051c914
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_end_tag(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0x288);
  uVar5 = param_2[0x26];
  if ((uint)piVar6[4] <= uVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051c97a);
    (*pcVar1)();
  }
  piVar3 = (int *)param_2[1];
  iVar2 = *param_2;
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  param_2[0x26] = -1;
  param_2[10] = param_2[10] & 0xfffdffff;
  iVar2 = *piVar6;
  if (*(int *)(iVar2 + uVar5 * 4) == 0) {
    printk(&DAT_c0760634,"blk_queue_end_tag",uVar5);
    iVar2 = *piVar6;
  }
  uVar4 = uVar5 + 0x1f;
  if (-1 < (int)uVar5) {
    uVar4 = uVar5;
  }
  *(undefined4 *)(iVar2 + uVar5 * 4) = 0;
  if ((int)((*(uint *)(piVar6[1] + ((int)uVar4 >> 5) * 4) >> (uVar5 & 0x1f)) << 0x1f) < 0) {
    _clear_bit(uVar5,piVar6[1]);
    return;
  }
  printk(&DAT_c0760650,"blk_queue_end_tag",uVar5);
  return;
}
