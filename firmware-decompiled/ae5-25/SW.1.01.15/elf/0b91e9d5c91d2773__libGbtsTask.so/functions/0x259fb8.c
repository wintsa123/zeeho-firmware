// 功能：功能未能确认；可见对 CsrPmemFree、dm_acl_close 的调用。
// 名称：FUN_00259fb8
// 地址：0x259fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259fb8(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  piVar5 = (int *)p_acl_list;
  do {
    if (piVar5 == (int *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)piVar5[0x29];
    if (puVar3 != (undefined4 *)0x0) {
      if (param_1 == puVar3) {
        puVar3 = piVar5 + 0x29;
        puVar4 = param_1;
LAB_0025a000:
        cVar2 = *(char *)((int)param_1 + 0x1b) + -1;
        *(char *)((int)param_1 + 0x1b) = cVar2;
        if (cVar2 == '\0') {
          *puVar3 = *puVar4;
          FUN_00259f74(puVar4 + 10);
          CsrPmemFree(puVar4);
        }
        if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        dm_acl_close(piVar5,3,0x13,0);
        return;
      }
      while (puVar4 = (undefined4 *)*puVar3, puVar4 != (undefined4 *)0x0) {
        if (param_1 == puVar4) goto LAB_0025a000;
        puVar3 = puVar4;
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}
