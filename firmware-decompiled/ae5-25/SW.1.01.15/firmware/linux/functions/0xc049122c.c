// 功能：功能未能确认；可见对 user_path_at_empty、inode_permission 的调用。
// 名称：sys_chdir
// 地址：0xc049122c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_chdir(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [4];
  int iStack_1c;

  iVar3 = 2;
  uVar2 = 3;
  do {
    auStack_28[0] = 0;
    iVar1 = user_path_at_empty(0xffffff9c,param_1,uVar2,auStack_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = inode_permission(*(undefined4 *)(iStack_1c + 0x28),0x41);
    if (iVar1 == 0) {
      set_fs_pwd(*(undefined4 *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x32c),auStack_20
                );
      path_put(auStack_20);
      return 0;
    }
    path_put();
    uVar2 = 0x23;
    if (iVar1 != -0x74) {
      return iVar1;
    }
    bVar4 = iVar3 != 1;
    iVar3 = 1;
  } while (bVar4);
  return -0x74;
}
