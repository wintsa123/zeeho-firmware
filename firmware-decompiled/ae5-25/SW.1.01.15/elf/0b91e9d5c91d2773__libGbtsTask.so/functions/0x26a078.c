// 功能：功能未能确认；可见对 CsrPanic 的调用。
// 名称：sm_acl_from_pairing
// 地址：0x26a078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026a0b8) */

void sm_acl_from_pairing(int param_1)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    puVar1 = &p_acl_list;
    while (puVar1 = (undefined4 *)*puVar1, puVar1 != (undefined4 *)0x0) {
      if (param_1 == puVar1[0x15]) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  CsrPanic(1,0,"BLUESTACK_PANIC");
}
