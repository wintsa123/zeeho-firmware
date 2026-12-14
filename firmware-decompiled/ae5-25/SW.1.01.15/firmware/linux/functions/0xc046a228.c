// 功能：通用地址空间写回：对拥有 writepages 回调的 mapping 启动 blk plug 后经 write_cache_pages 写脏页。
// 名称：generic_writepages
// 地址：0xc046a228
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_writepages(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  uVar1 = 0;
  if (**(int **)(param_1 + 0x2c) != 0) {
    blk_start_plug(auStack_28);
    uVar1 = write_cache_pages(param_1,param_2,0xc04698a5,param_1);
    blk_finish_plug(auStack_28);
  }
  return uVar1;
}
