// 功能：shash final：检查输出缓冲对齐，未对齐时使用栈上临时缓冲调用底层 final 后再拷贝摘要结果。
// 名称：crypto_shash_final
// 地址：0xc05090e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_shash_final(int *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__src;
  undefined1 auStack_a0 [128];

  iVar1 = *(int *)(*param_1 + 0x60);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  if (((uint)param_2 & uVar2) == 0) {
    iVar1 = (**(code **)(iVar1 + -0x78))();
    return iVar1;
  }
  __n = *(size_t *)(iVar1 + -0x40);
  __src = (void *)((uint)(auStack_a0 +
                         (uVar2 - ((uVar2 & 0xfffffff8) + __n + 7 & 0xfffffff8)) + 0x80) & ~uVar2);
  iVar1 = (**(code **)(iVar1 + -0x78))(param_1,__src);
  if (iVar1 == 0) {
    mmiocpy(param_2,__src,__n);
  }
  if (__n != 0) {
    __memzero(__src,__n);
  }
  return iVar1;
}
