// 功能：执行地址空间写回：优先调用 a_ops->writepages，否则回退 generic_writepages/write_cache_pages，并带 blk plug。
// 名称：do_writepages
// 地址：0xc046a6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_writepages(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [28];

  if (*param_2 < 1) {
    uVar2 = 0;
  }
  else {
    pcVar1 = (code *)(*(int **)(param_1 + 0x2c))[2];
    if (pcVar1 == (code *)0x0) {
      uVar2 = 0;
      if (**(int **)(param_1 + 0x2c) != 0) {
        blk_start_plug(auStack_28);
        uVar2 = write_cache_pages(param_1,param_2,0xc04698a5,param_1);
        blk_finish_plug(auStack_28);
        return uVar2;
      }
    }
    else {
      uVar2 = (*pcVar1)();
    }
  }
  return uVar2;
}
