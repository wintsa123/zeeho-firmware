// 功能：功能未能确认；块设备的释放路径（blk_mq_free_request），调用 blk_mq_free_hctx_request。
// 名称：blk_mq_free_request
// 地址：0xc05209cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_request(int param_1)

{
  blk_mq_free_hctx_request
            (*(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x18) + 0x7c) +
              *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x70) +
                      *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) * 4),param_1);
  return;
}
