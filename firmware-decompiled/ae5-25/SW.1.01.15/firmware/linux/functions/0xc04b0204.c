// 功能：功能未能确认；可见对 inode_newsize_ok、pagecache_write_begin 的调用。
// 名称：generic_cont_expand_simple
// 地址：0xc04b0204
// 组件：Linux
// 反编译器：Ghidra 12.2

int generic_cont_expand_simple(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar1 = inode_newsize_ok();
  if (iVar1 == 0) {
    iVar1 = pagecache_write_begin(0,uVar2,param_3,param_4,0,3,&uStack_20,auStack_1c);
    if (iVar1 == 0) {
      iVar1 = pagecache_write_end(0,uVar2,param_3,param_4,0,0,uStack_20,auStack_1c[0]);
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        set_bh_page_part_0();
      }
    }
  }
  return iVar1;
}
