// 功能：根据 16 位字段决定是否调用处理逻辑：读取 param_1 偏移 +4 处的半字，为 0 时返回 0，非零时调用 FUN_0051626a 处理并透传结果。
// 名称：FUN_004bac1c
// 地址：0x4bac1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bac1c(int param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0051626a(param_1);
  }
  return uVar1;
}
