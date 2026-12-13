// 功能：功能未能确认；检查函数指针 DAT_000d6e0c 是否为空。
// 名称：FUN_000326b2
// 地址：0x326b2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000326b2(void)

{
  if (DAT_000d6e0c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000326ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000d6e0c)();
  return;
}
