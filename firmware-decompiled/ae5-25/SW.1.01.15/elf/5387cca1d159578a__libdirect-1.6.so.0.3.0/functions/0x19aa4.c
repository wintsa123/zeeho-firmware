// 功能：功能未能确认；可见对 direct_log_printf 的调用。
// 名称：direct_print_memcpy_routines
// 地址：0x19aa4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_print_memcpy_routines(void)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;

  direct_log_printf(0,"\nPossible values for memcpy option are:\n\n");
  puVar1 = &DAT_00035408;
  iVar2 = DAT_00035428;
  while (iVar2 != 0) {
    if (*(int *)(puVar1 + 0x38) == 0) {
      pcVar3 = "supported";
    }
    else {
      pcVar3 = "";
    }
    direct_log_printf(0,"  %-10s  %-27s  %s\n",iVar2,*(undefined4 *)(puVar1 + 0x24),pcVar3);
    iVar2 = *(int *)(puVar1 + 0x40);
    puVar1 = puVar1 + 0x20;
  }
  direct_log_printf(0,"\n");
  return;
}
