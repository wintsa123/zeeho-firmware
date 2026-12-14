// 功能：实现 __interceptor__exit：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000efa80，操作全局量 DAT_0015ea00、DAT_0015afa0，根据条件分支处理。
// 名称：__interceptor__exit
// 地址：0x42438
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor__exit(int __status)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004248a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015afa0)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((DAT_001899cd == '\0') || (iVar1 = FUN_000efa80(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_00189a40;
  }
  if (__status != 0) {
    iVar1 = __status;
  }
                    /* WARNING: Could not recover jumptable at 0x0004246e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015afa0)(iVar1);
  return;
}
