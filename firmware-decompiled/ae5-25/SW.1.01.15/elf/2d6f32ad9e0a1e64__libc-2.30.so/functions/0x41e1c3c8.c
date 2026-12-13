// 功能：功能未能确认；可见对 DAT_41e63d88 执行掩码为 2 的按位或操作。
// 名称：FUN_41e1c3c8
// 地址：0x41e1c3c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1c3c8(void)

{
  if (DAT_41e6467c != 0) {
                    /* WARNING: Could not recover jumptable at 0x41e1c3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e63d88,0x41e1c0f5);
    return;
  }
  if (DAT_41e63d88 == 0) {
    FUN_41e1c0f4();
    DAT_41e63d88 = DAT_41e63d88 | 2;
    return;
  }
  return;
}
