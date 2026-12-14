// 功能：更新双向请求：先推进数据方向请求的完成字节，再处理可选的 bidi 请求，二者全部完成后调用块层完成流程并补充磁盘随机性。
// 名称：blk_update_bidi_request
// 地址：0xc051b938
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
blk_update_bidi_request(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = blk_update_request();
  if ((iVar1 != 0) ||
     ((*(int *)(param_1 + 0xe4) != 0 &&
      (iVar1 = blk_update_request(*(int *)(param_1 + 0xe4),param_2,param_4), iVar1 != 0)))) {
    return 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x204) << 0xf < 0) {
    add_disk_randomness(*(undefined4 *)(param_1 + 0x6c));
    return 0;
  }
  return 0;
}
