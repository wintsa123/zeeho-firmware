// 功能：功能未能确认；检查条件 param_1 < 0x20。
// 名称：FUN_00402254
// 地址：0x402254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00402254(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x20) {
    uVar1 = FUN_00401fcc(0x1429);
  }
  else if ((param_1 < 0x7f) || (0x9f < param_1)) {
    if ((param_1 & 0xffff) < 0xfffe) {
      if ((param_1 < 0xfdd0) || (0xfdef < param_1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00401fcc(0x1429);
      }
    }
    else {
      uVar1 = FUN_00401fcc(0x1429);
    }
  }
  else {
    uVar1 = FUN_00401fcc(0x1429);
  }
  return uVar1;
}
