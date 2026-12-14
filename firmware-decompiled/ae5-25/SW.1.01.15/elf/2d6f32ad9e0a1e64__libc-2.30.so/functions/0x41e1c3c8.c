// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1c0f4，操作全局量 DAT_41e6467c、DAT_41e64644，根据条件分支处理。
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
