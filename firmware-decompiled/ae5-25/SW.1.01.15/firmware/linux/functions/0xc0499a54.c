// 功能：创建目录：may_create 权限检查并确认父目录提供 i_op->mkdir，调用 mkdir 回调生成 inode，d_instantiate 绑定 dentry 并 fsnotify_mkdir。
// 名称：vfs_mkdir
// 地址：0xc0499a54
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_mkdir(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_20;
  int iStack_1c;

  if (*(int *)(param_2 + 0x28) == 0) {
    if (*(int *)(param_1 + 0xc) << 0x1b < 0) {
      iStack_1c = -2;
    }
    else {
      iVar2 = *(int *)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308);
      if ((*(int *)(iVar2 + 0x1c) == -1) || (*(int *)(iVar2 + 0x20) == -1)) {
        iStack_1c = -0x4b;
      }
      else {
        iStack_1c = inode_permission(param_1,3);
        if (iStack_1c == 0) {
          pcVar3 = *(code **)(*(int *)(param_1 + 0x18) + 0x24);
          if (pcVar3 == (code *)0x0) {
            iStack_1c = -1;
          }
          else {
            uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x25c);
            if ((uVar1 == 0) || (*(uint *)(param_1 + 0x28) < uVar1)) {
              iStack_1c = (*pcVar3)(param_1,param_2,param_3 & 0x3ff);
              if (iStack_1c == 0) {
                uStack_20 = *(undefined4 *)(param_2 + 0x20);
                fsnotify(param_1,0x40000100,*(undefined4 *)(param_2 + 0x28),2);
                return 0;
              }
            }
            else {
              iStack_1c = -0x1f;
            }
          }
        }
      }
    }
  }
  else {
    iStack_1c = -0x11;
  }
  return iStack_1c;
}
