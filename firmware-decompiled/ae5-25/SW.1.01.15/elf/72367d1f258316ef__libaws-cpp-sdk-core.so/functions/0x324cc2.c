// 功能：功能未能确认。
// 名称：IsAlnum
// 地址：0x324cc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::IsAlnum(char) */

undefined4 Aws::Utils::StringUtils::IsAlnum(char param_1)

{
  undefined4 uVar1;

  if (((((byte)param_1 < 0x41) || (0x5a < (byte)param_1)) &&
      (((byte)param_1 < 0x61 || (0x7a < (byte)param_1)))) &&
     (((byte)param_1 < 0x30 || (0x39 < (byte)param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
