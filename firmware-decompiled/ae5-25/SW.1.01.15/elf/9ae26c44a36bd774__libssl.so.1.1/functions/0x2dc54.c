// 功能：功能未能确认；可见对 CRYPTO_get_ex_new_index 的调用。
// 名称：FUN_0002dc54
// 地址：0x2dc54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002dc54(void)

{
  DAT_000752bc = CRYPTO_get_ex_new_index
                           (5,0,"SSL for verify callback",(undefined1 *)0x0,(undefined1 *)0x0,
                            (undefined1 *)0x0);
  DAT_000753b4 = ~DAT_000752bc >> 0x1f;
  return;
}
