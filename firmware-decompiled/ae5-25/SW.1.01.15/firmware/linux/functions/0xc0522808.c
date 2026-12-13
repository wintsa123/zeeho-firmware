// 功能：功能未能确认；块设备的更新路径（blk_mq_update_nr_requests），调用 blk_mq_tag_update_depth。
// 名称：blk_mq_update_nr_requests
// 地址：0xc0522808
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_update_nr_requests(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x3f4) == 0) {
    return -0x16;
  }
  if (*(uint *)(*(int *)(param_1 + 0x3f4) + 0xc) < param_2) {
    return -0x16;
  }
  uVar2 = *(uint *)(param_1 + 0x80);
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x7c) + uVar3 * 4) + 0x54);
      if (iVar1 != 0) {
        iVar1 = blk_mq_tag_update_depth(iVar1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar2 = *(uint *)(param_1 + 0x80);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  *(uint *)(param_1 + 0x268) = param_2;
  return 0;
}
