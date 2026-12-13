// 功能：功能未能确认；可见调用方 aws_hex_decode。
// 名称：FUN_00561ef4
// 地址：0x561ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00561ef4(byte param_1,char *param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x61) || (0x66 < param_1)) {
    if ((param_1 < 0x41) || (0x46 < param_1)) {
      if ((param_1 < 0x30) || (0x39 < param_1)) {
        uVar1 = 0xffffffff;
      }
      else {
        *param_2 = param_1 - 0x30;
        uVar1 = 0;
      }
    }
    else {
      *param_2 = param_1 - 0x37;
      uVar1 = 0;
    }
  }
  else {
    *param_2 = param_1 + 0xa9;
    uVar1 = 0;
  }
  return uVar1;
}
