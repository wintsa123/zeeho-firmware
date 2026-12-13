// 功能：写入 inode_now。
// 名称：write_inode_now
// 地址：0xc04abb48
// 组件：Linux
// 反编译器：Ghidra 12.2

void write_inode_now(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;

  uStack_18 = (uint)(param_2 != 0);
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_14 = 0;
  uStack_30 = 0x7fffffff;
  uStack_20 = 0xffffffff;
  uStack_1c = 0x7fffffff;
  if (**(int **)(param_1 + 0x20) == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else {
    iVar2 = *(int *)(**(int **)(param_1 + 0x20) + 0x1c);
    if (iVar2 == DAT_c08009fc) {
      I_BDEV();
      puVar1 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar1 = *(undefined **)(iVar2 + 0x70);
    }
  }
  if (*(int *)(puVar1 + 0xc) << 0x1e < 0) {
    uStack_30 = 0;
  }
  writeback_single_inode(param_1,&uStack_30);
  return;
}
