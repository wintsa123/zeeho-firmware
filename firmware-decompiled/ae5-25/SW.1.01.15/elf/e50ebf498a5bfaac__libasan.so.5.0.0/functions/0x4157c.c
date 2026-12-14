// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
