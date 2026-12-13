// 功能：功能未能确认；可见对 coprocessor_movefromRt、__assert_fail 的调用。
// 名称：__resolv_context_put
// 地址：0x41e1ca88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __resolv_context_put(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    return;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x48 + iVar1) != param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current == ctx","resolv_context.c",0xe5,"__resolv_context_put");
  }
  iVar1 = *(int *)(*(int *)((undefined *)0x48 + iVar1) + 8);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ctx->__refcount > 0","resolv_context.c",0xe6,"__resolv_context_put");
  }
  if ((*(char *)(param_1 + 0xc) == '\0') ||
     (iVar1 = iVar1 + -1, *(int *)(param_1 + 8) = iVar1, iVar1 == 0)) {
    FUN_41e1c908();
    return;
  }
  return;
}
