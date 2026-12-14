// 功能：在调用者已持 anon_vma/i_mmap 锁时执行 rmap 遍历：按 PageAnon 分派 rmap_walk_anon(locked=1) 或 rmap_walk_file(locked=1)，不重复获取锁。
// 名称：rmap_walk_locked
// 地址：0xc0482724
// 组件：Linux
// 反编译器：Ghidra 12.2

void rmap_walk_locked(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar1 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar1 = param_1;
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    rmap_walk_anon();
    return;
  }
  rmap_walk_file(param_1,param_2,1);
  return;
}
