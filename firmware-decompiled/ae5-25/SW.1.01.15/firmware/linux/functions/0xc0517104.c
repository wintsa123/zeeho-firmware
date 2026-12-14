// 功能：同步提交一个 bio 并等待完成：在栈上初始化完成量，设置 BIO_SYNC 标志、完成回调与私有完成量指针，调用 submit_bio 后以 wait_for_completion_io 等待，返回 bio 状态。
// 名称：submit_bio_wait
// 地址：0xc0517104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 submit_bio_wait(int param_1)

{
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;

  uStack_18 = 0;
  __init_waitqueue_head(auStack_14,"&x->wait",&DAT_c0847ad0);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 8;
  *(undefined4 *)(param_1 + 0x40) = 0xc05170f9;
  *(undefined4 **)(param_1 + 0x44) = &uStack_18;
  submit_bio(param_1);
  wait_for_completion_io(&uStack_18);
  return uStack_c;
}
