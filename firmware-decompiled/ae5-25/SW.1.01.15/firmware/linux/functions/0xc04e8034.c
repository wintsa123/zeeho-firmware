// 功能：按 nodeid 反向失效 inode：用 ilookup5 查找 inode，失效属性与 ACL 缓存，并把指定偏移长度范围内的页从页缓存删除，最后 iput 返回成功；无此 inode 返回 -ENOENT。
// 名称：fuse_reverse_inval_inode
// 地址：0xc04e8034
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_reverse_inval_inode
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          int param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = ilookup5(param_1,param_3,0xc04e6d49,&uStack_20);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    fuse_invalidate_attr();
    forget_all_cached_acls(iVar1);
    if (-1 < param_6) {
      if (param_8 < (int)(uint)(param_7 == 0)) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (param_7 - 1U) + param_5 >> 0xc |
                (param_8 + -1 + (uint)(param_7 != 0) + param_6 + (uint)CARRY4(param_7 - 1U,param_5))
                * 0x100000;
      }
      invalidate_inode_pages2_range
                (*(undefined4 *)(iVar1 + 0x20),param_5 >> 0xc | param_6 << 0x14,uVar3);
    }
    iput(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
