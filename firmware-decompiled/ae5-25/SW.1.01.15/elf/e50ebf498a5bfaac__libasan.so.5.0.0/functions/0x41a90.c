// 功能：实现 setgrent：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af34，根据条件分支处理。
// 名称：setgrent
// 地址：0x41a90
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void setgrent(void)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af34)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af34)();
  return;
}
