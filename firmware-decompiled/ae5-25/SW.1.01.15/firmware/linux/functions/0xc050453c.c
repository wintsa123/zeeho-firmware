// 功能：cap_mmap_addr 回调：低地址 mmap 权限检查：addr>mmap_min_addr(0xfff) 直接放行，否则调用 cap_capable(CAP_SYS_RAWIO)；成功时在 task->flags 设置 PF_RANDOMIZE 位（0x100）后返回 0，失败返回 -EPERM。
// 名称：cap_mmap_addr
// 地址：0xc050453c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_mmap_addr(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (0xfff < param_1) {
    return 0;
  }
  iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  iVar1 = cap_capable(*(undefined4 *)(iVar2 + 0x308),&DAT_c0808774,0x11,1);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x100;
  }
  return iVar1;
}
