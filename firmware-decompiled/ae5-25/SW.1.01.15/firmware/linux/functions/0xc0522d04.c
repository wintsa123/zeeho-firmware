// 功能：功能未能确认；块设备的入队路径（blk_mq_queue_tag_busy_iter），调用 bt_for_each。
// 名称：blk_mq_queue_tag_busy_iter
// 地址：0xc0522d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_queue_tag_busy_iter(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = *(uint *)(param_1 + 0x80);
  if (uVar1 != 0) {
    uVar2 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + uVar2 * 4);
        iVar4 = *(int *)(iVar3 + 0x54);
        if (*(int *)(iVar3 + 0x4c) == 0 || iVar4 == 0) break;
        if (*(int *)(iVar4 + 4) != 0) {
          bt_for_each(iVar3,iVar4 + 0x30,param_2,param_3,1);
        }
        uVar2 = uVar2 + 1;
        bt_for_each(iVar3,iVar4 + 0xc,param_2,param_3,0);
        uVar1 = *(uint *)(param_1 + 0x80);
        if (uVar1 <= uVar2) {
          return;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}
