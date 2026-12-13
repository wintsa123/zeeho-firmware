// 功能：功能未能确认；可见释放内存的操作。
// 名称：dm_acl_client_deinit_sync
// 地址：0x25b1a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_client_deinit_sync(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    FUN_00259f74(piVar1 + 10);
    iVar3 = *piVar1;
    CsrPmemFree(piVar1);
    piVar1 = (int *)iVar3;
  }
  *param_1 = 0;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
