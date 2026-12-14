// 功能：实现 feupdateenv：处理相关业务逻辑；调用 block、feraiseexcept，根据条件分支处理，返回处理结果。
// 名称：feupdateenv
// 地址：0x41f1753c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f17598) */

int feupdateenv(fenv_t *__envp)

{
  uint __excepts;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint in_fpscr;

  __excepts = in_fpscr & 0x1f;
  if (&__envp->__unused1 < (ushort *)0x2) {
    uVar2 = 0;
    if (__envp != (fenv_t *)0xffffffff) {
      uVar2 = 0x1f00;
    }
  }
  else {
    uVar3._0_2_ = __envp->__control_word;
    uVar3._2_2_ = __envp->__unused1;
    uVar2 = uVar3 | __excepts;
    if (((in_fpscr ^ uVar2) & 0xfffffff) != 0) goto joined_r0x41f1756a;
  }
  uVar3 = uVar2;
joined_r0x41f1756a:
  if ((__excepts & uVar3 >> 8) == 0) {
    return 0;
  }
  iVar1 = feraiseexcept(__excepts);
  return iVar1;
}
