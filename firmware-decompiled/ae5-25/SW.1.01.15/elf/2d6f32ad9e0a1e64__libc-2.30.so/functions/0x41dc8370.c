// 功能：功能未能确认；可见将 0 写入 DAT_41e62eb8 的操作。
// 名称：mcheck_check_all
// 地址：0x41dc8370
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void mcheck_check_all(void)

{
  int iVar1;

  DAT_41e62eb8 = 0;
  for (iVar1 = DAT_41e62eb4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if (DAT_41e62eac != 0) {
      FUN_41dc830c(iVar1);
    }
  }
  DAT_41e62eb8 = 1;
  return;
}
