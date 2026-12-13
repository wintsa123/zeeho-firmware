// 功能：功能未能确认；可见对 mmioset、ovl_want_write 的调用。
// 名称：ovl_create_object
// 地址：0xc04eb628
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_create_object(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 auStack_68 [12];
  undefined2 uStack_5c;
  undefined4 uStack_4c;

  mmioset(auStack_68,0,0x50);
  uStack_4c = param_3;
  iVar1 = ovl_want_write(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined2 *)ovl_new_inode(*(undefined4 *)(param_1 + 0x5c),param_2);
  if (puVar2 == (undefined2 *)0x0) {
    iVar1 = -0xc;
  }
  else {
    inode_init_owner(puVar2,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28),param_2);
    uStack_5c = *puVar2;
    iVar1 = ovl_copy_up(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      iVar1 = ovl_create_or_link_part_0(param_1,puVar2,auStack_68,param_4,0);
      if (iVar1 == 0) goto LAB_c04eb696;
    }
    iput(puVar2);
  }
LAB_c04eb696:
  ovl_drop_write(param_1);
  return iVar1;
}
