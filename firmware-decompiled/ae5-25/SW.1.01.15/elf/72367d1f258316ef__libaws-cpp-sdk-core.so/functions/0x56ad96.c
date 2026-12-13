// 功能：功能未能确认；可见对 open64、abort 的调用。
// 名称：FUN_0056ad96
// 地址：0x56ad96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056ad96(void)

{
  int iVar1;

  DAT_00688164 = open64("/dev/urandom",0x80000);
  if (DAT_00688164 == -1) {
    DAT_00688164 = open64("/dev/urandom",0);
    if (DAT_00688164 == -1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  iVar1 = fcntl64(DAT_00688164,2,1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
