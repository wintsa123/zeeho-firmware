// 功能：把 SquashFS 解压结果或零填充写入页缓存页：调用 squashfs_copy_data 填充数据、__memzero 清零剩余部分，flush_dcache_page 并解锁页。
// 名称：squashfs_fill_page
// 地址：0xc04d3094
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void squashfs_fill_page(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iStack_18;

  iVar2 = *(int *)(((uint)&iStack_18 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  iVar3 = ((int)param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  iStack_18 = param_4;
  iVar2 = squashfs_copy_data(iVar3);
  if (iVar2 != 0x1000) {
    __memzero(iVar3 + iVar2);
  }
  uVar1 = (uint)&iStack_18 & 0xffffe000;
  iVar3 = *(int *)(uVar1 + 0xc);
  *(int *)(iVar3 + 0x468) = *(int *)(iVar3 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar1 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  flush_dcache_page(param_1);
  if (param_4 != iVar2) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 2;
    return;
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 8;
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x10000;
  return;
}
