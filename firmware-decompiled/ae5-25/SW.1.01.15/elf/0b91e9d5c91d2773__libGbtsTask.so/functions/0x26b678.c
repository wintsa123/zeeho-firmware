// 功能：功能未能确认；可见对 random_number、CsrBtMemCpyUnpack 的调用。
// 名称：FUN_0026b678
// 地址：0x26b678
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0026b678(void)

{
  int iVar1;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [3];
  byte local_21;
  byte local_20;
  byte local_1f;
  int local_1c;

  DAT_0047f3a0 = 0;
  local_1c = __stack_chk_guard;
  do {
    random_number(auStack_2c,3);
    CsrBtMemCpyUnpack(auStack_24,auStack_2c,3);
    iVar1 = (uint)local_21 + (uint)local_20 + (local_1f & 0x3f);
  } while (iVar1 == 0x23d || iVar1 == 0);
  local_1f = (byte)(local_1f & 0x3f) | 0x40;
  CsrMemDup(auStack_24,6);
  sm_aes_generate_hash();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
