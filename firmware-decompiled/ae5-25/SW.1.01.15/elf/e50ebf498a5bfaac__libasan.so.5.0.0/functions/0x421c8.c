// 功能：实现 dlclose：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000ec004、FUN_000eb724，操作全局量 DAT_0015ea00、DAT_0015af8c，根据条件分支处理，返回处理结果。
// 名称：dlclose
// 地址：0x421c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 dlclose(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000421dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_0015af8c)();
    return uVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar1 = (*DAT_0015af8c)(param_1);
  FUN_000ec004();
  FUN_000eb724();
  return uVar1;
}
