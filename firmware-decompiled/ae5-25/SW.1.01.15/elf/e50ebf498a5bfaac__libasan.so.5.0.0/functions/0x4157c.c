// 功能：功能未能确认；函数体调用了 FUN_000e2f40。
// 名称：FUN_0004157c
// 地址：0x4157c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

byte * FUN_0004157c(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*param_1 - 0x30 < 10) {
    uVar1 = FUN_000e2f40();
    *param_2 = uVar1;
    if (*param_1 - 0x30 < 10) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 - 0x30 < 10);
      return param_1;
    }
  }
  return param_1;
}
