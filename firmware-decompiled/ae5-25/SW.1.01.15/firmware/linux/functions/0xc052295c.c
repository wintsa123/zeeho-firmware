// 功能：遍历 tag set 中所有忙碌请求：对每个硬件队列的 tags 调用 bt_tags_for_each，把请求交给回调函数处理。
// 名称：blk_mq_tagset_busy_iter
// 地址：0xc052295c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_tagset_busy_iter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      if ((*(int *)(param_1 + 0x28) != 0) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x28) + uVar2 * 4), iVar1 != 0)) {
        if (*(int *)(iVar1 + 4) != 0) {
          if (*(int *)(iVar1 + 0x54) == 0) goto LAB_c05229b4;
          bt_tags_for_each_part_0(iVar1,iVar1 + 0x30,param_2,param_3,1);
        }
        if (*(int *)(iVar1 + 0x54) != 0) {
          bt_tags_for_each_part_0(iVar1,iVar1 + 0xc,param_2,param_3,0);
        }
        uVar3 = *(uint *)(param_1 + 8);
      }
LAB_c05229b4:
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}
