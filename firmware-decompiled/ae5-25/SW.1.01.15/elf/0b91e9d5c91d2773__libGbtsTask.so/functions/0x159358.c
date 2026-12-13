// 功能：功能未能确认；可见对 CsrBtGetDigest、memcmp 的调用。
// 名称：CsrBtDigestValidate
// 地址：0x159358
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtDigestValidate(void)

{
  int iVar1;
  void *in_r3;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtGetDigest();
  iVar1 = memcmp(in_r3,auStack_2c,0x10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 == 0);
  }
  return;
}
