// 功能：实现 sigandset：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigandset
// 地址：0x41d97b6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigandset(sigset_t *__set,sigset_t *__left,sigset_t *__right)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__set == (sigset_t *)0x0 || (__left == (sigset_t *)0x0 || __right == (sigset_t *)0x0)) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  puVar1 = __set[1].__val;
  puVar4 = __right[1].__val;
  puVar2 = __left[1].__val;
  do {
    puVar2 = ((sigset_t *)((int)puVar2 + -0x80))->__val + 0x1f;
    puVar4 = puVar4 + -1;
    puVar1 = puVar1 + -1;
    *puVar1 = *puVar2 & *puVar4;
  } while ((sigset_t *)puVar2 != __left);
  return 0;
}
