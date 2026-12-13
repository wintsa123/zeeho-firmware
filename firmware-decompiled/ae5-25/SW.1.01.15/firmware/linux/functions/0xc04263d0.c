// 功能：功能未能确认；可见对 __sigqueue_alloc 的调用。
// 名称：sigqueue_alloc
// 地址：0xc04263d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sigqueue_alloc(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  iVar1 = __sigqueue_alloc(0xffffffff,*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc),
                           0x24000c0,0);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
  }
  return;
}
