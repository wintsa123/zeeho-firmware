// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x38b、0x37f、0x1a2，返回处理结果。
// 名称：FUN_000fc8ec
// 地址：0xfc8ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc8ec(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x38b) {
    if (param_1 < 0x37f) {
      switch(param_1) {
      case 0x1a2:
      case 0x1a6:
      case 0x1aa:
        return 0x17;
      case 0x1a3:
      case 0x1a7:
      case 0x1ab:
        return 0xb;
      }
    }
    else {
      switch(param_1) {
      case 0x37f:
      case 0x382:
      case 0x385:
        return 0x74;
      case 0x388:
      case 0x389:
      case 0x38a:
        return 0x15;
      }
    }
    return 0;
  }
  if (param_1 == 0x3fa) {
    return 0x75;
  }
  if (param_1 == 0x3fb) {
    uVar1 = 0x72;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
