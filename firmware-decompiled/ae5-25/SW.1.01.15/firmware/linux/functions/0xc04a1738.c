// 功能：分配指定名字的子 dentry：调用 __d_alloc 分配并初始化，然后设置父链接：d_parent 指向父、增加父的 d_count/subdirs 锁计数并把新 dentry 挂入父的 d_subdirs 链表，返回 dentry 或 NULL。
// 名称：d_alloc
// 地址：0xc04a1738
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_alloc(uint param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x5c));
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 0x80;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    puVar1[4] = param_1;
    uVar2 = *(uint *)(param_1 + 0x78);
    *(uint **)(uVar2 + 4) = puVar1 + 0x1c;
    puVar1[0x1c] = uVar2;
    puVar1[0x1d] = param_1 + 0x78;
    *(uint **)(param_1 + 0x78) = puVar1 + 0x1c;
  }
  return;
}
