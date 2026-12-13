// 功能：功能未能确认；可见对 DAT_41e6237c 执行掩码为 2 的按位或操作。
// 名称：FUN_41d8a9c8
// 地址：0x41d8a9c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a9c8(void)

{
  if (DAT_41e6467c != 0) {
                    /* WARNING: Could not recover jumptable at 0x41d8a9ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e6237c,0x41d8a6a1);
    return;
  }
  if (DAT_41e6237c == 0) {
    FUN_41d8a6a0();
    DAT_41e6237c = DAT_41e6237c | 2;
    return;
  }
  return;
}
