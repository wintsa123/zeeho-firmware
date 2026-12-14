// 功能：将系统 errno 映射为 aws-c-io 错误码
// 名称：FUN_00463368
// 地址：0x463368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00463368(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 2:
  case 0x16:
    uVar1 = 0x2c;
    break;
  default:
    uVar1 = 0x41c;
    break;
  case 0xb:
    uVar1 = 0x413;
    break;
  case 0xc:
  case 0x69:
    uVar1 = 1;
    break;
  case 0xd:
    uVar1 = 0x2b;
    break;
  case 0x17:
  case 0x18:
    uVar1 = 0x2d;
    break;
  case 0x61:
    uVar1 = 0x415;
    break;
  case 0x62:
    uVar1 = 0x41e;
    break;
  case 99:
    uVar1 = 0x41f;
    break;
  case 100:
    uVar1 = 0x41a;
    break;
  case 0x65:
  case 0x71:
    uVar1 = 0x419;
    break;
  case 0x67:
    uVar1 = 0x421;
    break;
  case 0x68:
    uVar1 = 0x41b;
    break;
  case 0x6e:
    uVar1 = 0x418;
    break;
  case 0x6f:
    uVar1 = 0x417;
  }
  return uVar1;
}
