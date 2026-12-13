// 功能：功能未能确认；可见对 syscall、__errno_location 的调用。
// 名称：FUN_0001d898
// 地址：0x1d898
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001d898(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = syscall(0xf0,param_1,DAT_0003011c,param_2,0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  if (iVar1 == -0x26) {
    DAT_0003011c = 0;
    DAT_00030120 = 1;
    iVar1 = syscall(0xf0,param_1,0,param_2,0);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  if ((-1 < iVar1) || (iVar1 == -0xb || iVar1 == -0x6e)) {
    return;
  }
  if (iVar1 == -0xe) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("futex failed (EFAULT %p)",param_1);
  }
  pcVar3 = strerror(-iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00016f94("futex failed (%s)",pcVar3);
}
