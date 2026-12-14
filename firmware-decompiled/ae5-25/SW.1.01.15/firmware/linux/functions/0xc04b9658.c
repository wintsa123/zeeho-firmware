// 功能：输出 inotify 文件描述符信息：持 group 锁遍历 mark 链表，对带 inotify 标记（flags & 0x11 == 0x11）且能 igrab inode 的条目，用 seq_printf 打印 "inotify wd:%x ino:%lx sdev:%x mask:%x ignored_mask:%x " 并换行，最后 iput 与解锁
// 名称：inotify_show_fdinfo
// 地址：0xc04b9658
// 组件：Linux
// 反编译器：Ghidra 12.2

void inotify_show_fdinfo(int param_1,int param_2)

{
  int *piVar1;
  char *extraout_r1;
  char *pcVar2;
  char *extraout_r1_00;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_2 + 0x78);
  iVar5 = iVar4 + 0x28;
  mutex_lock(iVar5);
  piVar1 = (int *)(iVar4 + 0x38);
  pcVar2 = extraout_r1;
  for (piVar3 = (int *)*piVar1; piVar1 != piVar3; piVar3 = (int *)*piVar3) {
    if ((piVar3[6] & 0x11U) == 0x11) {
      iVar4 = igrab(piVar3[4],pcVar2);
      pcVar2 = "inotify wd:%x ino:%lx sdev:%x mask:%x ignored_mask:%x ";
      if (iVar4 == 0) goto LAB_c04b9682;
      seq_printf(param_1,"inotify wd:%x ino:%lx sdev:%x mask:%x ignored_mask:%x ",piVar3[8],
                 *(undefined4 *)(iVar4 + 0x24),*(undefined4 *)(*(int *)(iVar4 + 0x1c) + 8),
                 piVar3[-3] & 0xfff,piVar3[5]);
      seq_putc(param_1,10);
      iput(iVar4);
      pcVar2 = extraout_r1_00;
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) break;
    }
    else {
LAB_c04b9682:
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) break;
    }
  }
  mutex_unlock(iVar5);
  return;
}
