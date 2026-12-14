// 功能：结束并行查找（DCACHE_PAR_LOOKUP）：清除 dentry 的 PAR_LOOKUP 标志，把等待队列项从队列摘除，并 __wake_up 唤醒等待同一名字查找的进程，最后重置 d_wait。
// 名称：__d_lookup_done
// 地址：0xc04a0368
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_lookup_done(uint *param_1)

{
  uint *puVar1;
  uint uVar2;

  uVar2 = param_1[0x20];
  puVar1 = (uint *)param_1[0x21];
  *param_1 = *param_1 & 0xefffffff;
  *puVar1 = uVar2;
  if (uVar2 != 0) {
    *(uint **)(uVar2 + 4) = puVar1;
  }
  __wake_up(param_1[0x1a],3,0);
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x1a] = (uint)(param_1 + 0x1a);
  param_1[0x1b] = (uint)(param_1 + 0x1a);
  return;
}
