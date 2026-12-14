// 功能：释放 sd 命令私有数据：若命令使用分页缓冲则归还页面，并把 mempool 分配的保护/差异缓冲还给 mempool。
// 名称：sd_uninit_command
// 地址：0xc05a0414
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sd_uninit_command(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x88);
  if (*(uint *)(iVar1 + 0x2c) >> 0x1d == 2) {
    __free_pages(*(undefined4 *)(iVar1 + 0x50),0,2,0,param_4);
  }
  if (*(int *)(param_1 + 100) != *(int *)(iVar1 + 0xb0)) {
    mempool_free(*(int *)(param_1 + 100),_DAT_c0849a88);
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined2 *)(param_1 + 0x5c) = 0;
  }
  return;
}
