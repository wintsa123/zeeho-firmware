// 功能：功能未能确认；可见对 CsrPanic、dm_acl_client_locks 的调用。
// 名称：dm_acl_lock
// 地址：0x2643a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_lock(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (4 < param_2) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xe,"BLUESTACK_PANIC");
  }
  uVar2 = dm_acl_client_locks();
  if (uVar2 < 0xf) {
    uVar3 = 0;
    if (param_3 != 0) {
      uVar3 = 0;
      *(short *)(param_1 + 0x1c) =
           (short)(1 << ((param_2 & 0x3f) << 2)) + *(short *)(param_1 + 0x1c);
    }
  }
  else {
    uVar3 = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
