// 功能：proc_setattr：proc inode 属性修改；禁止设置 ATTR_SIZE（返回 -1），否则 setattr_prepare 校验后 setattr_copy 应用到 inode 并 __mark_inode_dirty 标脏。
// 名称：proc_setattr
// 地址：0xc04c4014
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_setattr(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x28);
  if (*param_2 << 0x1f < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = setattr_prepare();
    if (iVar1 == 0) {
      setattr_copy(uVar2,param_2);
      __mark_inode_dirty(uVar2,7);
    }
  }
  return iVar1;
}
