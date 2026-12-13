// 功能：功能未能确认；可见释放内存的操作。
// 名称：dm_hci_interface_deinit
// 地址：0x25d384
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025d372) */

void dm_hci_interface_deinit(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  piVar3 = &DAT_0047f344;
  do {
    piVar2 = (int *)*piVar3;
    while (piVar2 != (int *)0x0) {
      *piVar3 = *piVar2;
      FUN_0025b450(piVar2[1]);
      CsrPmemFree(piVar2);
      piVar2 = (int *)*piVar3;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 != 3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DAT_0047698c = 1;
  return;
}
