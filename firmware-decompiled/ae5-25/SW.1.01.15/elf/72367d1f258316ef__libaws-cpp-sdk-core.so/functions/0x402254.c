// 功能：校验 MQTT UTF-8 字符码点是否合法：拒绝控制字符、0x7f–0x9f、0xfffe/0xffff 及 0xfdd0–0xfdef 非字符，其他码点返回 0，非法时上报错误 0x1429。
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
