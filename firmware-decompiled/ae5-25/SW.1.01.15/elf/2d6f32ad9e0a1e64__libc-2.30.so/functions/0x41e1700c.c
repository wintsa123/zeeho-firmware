// 功能：功能未能确认；可见对 __nss_lookup_function 的调用。
// 名称：FUN_41e1700c
// 地址：0x41e1700c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1700c(int param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  if (0xfffffffc < iVar1 - 1U && iVar1 != -2) {
    return;
  }
  pcVar2 = (code *)__nss_lookup_function(iVar1,"endnetgrent");
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
