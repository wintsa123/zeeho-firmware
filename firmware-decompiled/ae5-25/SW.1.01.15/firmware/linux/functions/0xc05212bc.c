// 功能：功能未能确认；块设备的分配路径（blk_mq_alloc_request_hctx），调用 blk_queue_enter、__blk_mq_alloc_request、blk_queue_exit。
// 名称：blk_mq_alloc_request_hctx
// 地址：0xc05212bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_alloc_request_hctx(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  if (param_3 << 0x1f < 0) {
    if (param_4 < *(uint *)(param_1 + 0x80)) {
      iVar1 = blk_queue_enter(param_1,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + param_4 * 4);
      if ((*(int *)(iVar1 + 0x4c) == 0) || (*(int *)(iVar1 + 0x54) == 0)) {
        iVar1 = -0x12;
      }
      else {
        uStack_20 = *(undefined4 *)(param_1 + 0x74);
        iStack_28 = param_1;
        iStack_24 = param_3;
        iStack_1c = iVar1;
        iVar1 = __blk_mq_alloc_request(&iStack_28,param_2,0);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = -0xb;
      }
      blk_queue_exit(param_1);
      return iVar1;
    }
    iVar1 = -5;
  }
  else {
    iVar1 = -0x16;
    if (DAT_c08347b9 == '\0') {
      iVar1 = -0x16;
      DAT_c08347b9 = '\x01';
      warn_slowpath_null("block/blk-mq.c",0x103);
    }
  }
  return iVar1;
}
