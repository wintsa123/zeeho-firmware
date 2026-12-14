// 功能：关闭文件时移除该文件持有的 BSD flock 锁：若文件上的 flock 链表非空，用 mmioset 在栈上清零构造 F_UNLCK 的临时 file_lock（fl_flags=2、fl_type=2、fl_owner=当前->files、区间 0..LLONG_MAX、fl_file=file），优先调用 f_op->flock(file, 7, &fl)，否则调用本地 flock_lock_inode(inode, &fl) 解锁；若临时锁带 fl_ops->fl_release_private 回调则调用
// 名称：locks_remove_flock
// 地址：0xc04bf780
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_remove_flock(int param_1,int *param_2)

{
  code *pcVar1;
  undefined1 auStack_88 [28];
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  int iStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_2c;

  mmioset(auStack_88,0,0x78);
  uStack_68 = 2;
  uStack_64 = 2;
  uStack_40 = 0xffffffff;
  uStack_3c = 0x7fffffff;
  uStack_60 = *(undefined4 *)(*(int *)(((uint)auStack_88 & 0xffffe000) + 0xc) + 0x1ec);
  if (param_2 != (int *)*param_2) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 0x54);
    iStack_6c = param_1;
    iStack_4c = param_1;
    if ((pcVar1 == (code *)0x0) ||
       (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
      flock_lock_inode(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28),auStack_88);
    }
    else {
      (*pcVar1)(param_1,7,auStack_88);
    }
    if ((iStack_2c != 0) && (*(code **)(iStack_2c + 4) != (code *)0x0)) {
      (**(code **)(iStack_2c + 4))(auStack_88);
    }
  }
  return;
}
