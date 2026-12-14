// 功能：修改文件属主/属组的通用实现：构造 iattr 的 uid/gid 与 ATTR_* 标志，上写锁 inode，notify_change 提交，处理 ACL 清理与 fsnotify 属性事件
// 名称：chown_common
// 地址：0xc0490800
// 组件：Linux
// 反编译器：Ghidra 12.2

int chown_common(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iStack_64;
  uint auStack_60 [2];
  int iStack_58;
  int iStack_54;

  puVar4 = *(ushort **)(*(int *)(param_1 + 4) + 0x28);
  puVar3 = puVar4 + 0x32;
  while( true ) {
    iStack_64 = 0;
    if (param_2 == -1) {
      auStack_60[0] = 0x40;
    }
    else {
      auStack_60[0] = 0x42;
      iStack_58 = param_2;
    }
    if (param_3 != -1) {
      auStack_60[0] = auStack_60[0] | 4;
      iStack_54 = param_3;
    }
    if ((*puVar4 & 0xf000) != 0x4000) {
      auStack_60[0] = auStack_60[0] | 0x5800;
    }
    down_write(puVar3);
    iVar1 = notify_change(*(undefined4 *)(param_1 + 4),auStack_60,&iStack_64);
    up_write(puVar3);
    if (iStack_64 == 0) break;
    iVar1 = *(int *)(iStack_64 + 0xc0);
    if ((iVar1 == 0) ||
       ((piVar2 = *(int **)(iVar1 + 0x10), piVar2 == (int *)(iVar1 + 0x10) &&
        (piVar2 == (int *)*(int *)(iVar1 + 0x14))))) {
      iput(iStack_64);
    }
    else {
      iVar1 = __break_lease(iStack_64,1,4);
      iput(iStack_64);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return iVar1;
}
