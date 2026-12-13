// 功能：功能未能确认；可见对 ovl_want_write、ovl_copy_up 的调用。
// 名称：ovl_link
// 地址：0xc04eb700
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_link(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = ovl_want_write();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = ovl_copy_up(param_1);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    ihold(uVar3);
    uVar2 = ovl_dentry_upper(param_1);
    iVar1 = ovl_copy_up(*(undefined4 *)(param_3 + 0x10));
    if ((iVar1 == 0) && (iVar1 = ovl_create_or_link_part_0(param_3,uVar3,0,0,uVar2), iVar1 == 0)) {
      ovl_drop_write(param_1);
      return 0;
    }
    iput(uVar3);
  }
  ovl_drop_write(param_1);
  return iVar1;
}
