// 功能：实现 getutid：处理相关业务逻辑；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af78，根据条件分支处理。
// 名称：getutid
// 地址：0x41f8c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void getutid(undefined4 param_1)

{
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af78)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af78)(param_1);
  return;
}
