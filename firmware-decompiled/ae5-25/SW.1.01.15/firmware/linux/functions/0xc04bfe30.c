// 功能：关闭文件时移除其 POSIX 锁：取文件 inode 的 file_lock_context（+0xc0），若存在且其 POSIX 锁链表（ctx+8）非空，则调用 locks_remove_posix.part.0(file, 当前进程相关属主) 删除锁；只按需处理
// 名称：locks_remove_posix
// 地址：0xc04bfe30
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_remove_posix(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0xc0);
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 8);
    if (piVar1 != (int *)*piVar1) {
      locks_remove_posix_part_0();
      return;
    }
  }
  return;
}
