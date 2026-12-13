// 功能：功能未能确认；可见对 block_write_begin 的调用。
// 名称：blkdev_write_begin
// 地址：0xc04b30cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_write_begin(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack0000000c;

  uStack0000000c = 0xc04b2add;
  block_write_begin(param_2);
  return;
}
