// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00471d34
// 地址：0x471d34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00471d34(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rv != 0x00000000UL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pkcs11_lib.c"
                     ,0x92);
  }
  switch(param_1) {
  case 1:
    uVar1 = 0x436;
    break;
  case 2:
    uVar1 = 0x437;
    break;
  case 3:
    uVar1 = 0x438;
    break;
  default:
    uVar1 = 0x435;
    break;
  case 5:
    uVar1 = 0x439;
    break;
  case 6:
    uVar1 = 0x43a;
    break;
  case 7:
    uVar1 = 0x43b;
    break;
  case 8:
    uVar1 = 0x43c;
    break;
  case 9:
    uVar1 = 0x43d;
    break;
  case 10:
    uVar1 = 0x43e;
    break;
  case 0x10:
    uVar1 = 0x43f;
    break;
  case 0x11:
    uVar1 = 0x440;
    break;
  case 0x12:
    uVar1 = 0x441;
    break;
  case 0x13:
    uVar1 = 0x442;
    break;
  case 0x1b:
    uVar1 = 0x443;
    break;
  case 0x20:
    uVar1 = 0x444;
    break;
  case 0x21:
    uVar1 = 0x445;
    break;
  case 0x30:
    uVar1 = 0x446;
    break;
  case 0x31:
    uVar1 = 0x447;
    break;
  case 0x32:
    uVar1 = 0x448;
    break;
  case 0x40:
    uVar1 = 0x449;
    break;
  case 0x41:
    uVar1 = 0x44a;
    break;
  case 0x50:
    uVar1 = 1099;
    break;
  case 0x51:
    uVar1 = 0x44c;
    break;
  case 0x54:
    uVar1 = 0x44d;
    break;
  case 0x60:
    uVar1 = 0x44e;
    break;
  case 0x62:
    uVar1 = 0x44f;
    break;
  case 99:
    uVar1 = 0x450;
    break;
  case 100:
    uVar1 = 0x451;
    break;
  case 0x65:
    uVar1 = 0x452;
    break;
  case 0x66:
    uVar1 = 0x453;
    break;
  case 0x67:
    uVar1 = 0x454;
    break;
  case 0x68:
    uVar1 = 0x455;
    break;
  case 0x69:
    uVar1 = 0x456;
    break;
  case 0x6a:
    uVar1 = 0x457;
    break;
  case 0x70:
    uVar1 = 0x458;
    break;
  case 0x71:
    uVar1 = 0x459;
    break;
  case 0x82:
    uVar1 = 0x45a;
    break;
  case 0x90:
    uVar1 = 0x45b;
    break;
  case 0x91:
    uVar1 = 0x45c;
    break;
  case 0xa0:
    uVar1 = 0x45d;
    break;
  case 0xa1:
    uVar1 = 0x45e;
    break;
  case 0xa2:
    uVar1 = 0x45f;
    break;
  case 0xa3:
    uVar1 = 0x460;
    break;
  case 0xa4:
    uVar1 = 0x461;
    break;
  case 0xb0:
    uVar1 = 0x462;
    break;
  case 0xb1:
    uVar1 = 0x463;
    break;
  case 0xb3:
    uVar1 = 0x464;
    break;
  case 0xb4:
    uVar1 = 0x465;
    break;
  case 0xb5:
    uVar1 = 0x466;
    break;
  case 0xb6:
    uVar1 = 0x467;
    break;
  case 0xb7:
    uVar1 = 0x468;
    break;
  case 0xb8:
    uVar1 = 0x469;
    break;
  case 0xc0:
    uVar1 = 0x46a;
    break;
  case 0xc1:
    uVar1 = 0x46b;
    break;
  case 0xd0:
    uVar1 = 0x46c;
    break;
  case 0xd1:
    uVar1 = 0x46d;
    break;
  case 0xe0:
    uVar1 = 0x46e;
    break;
  case 0xe1:
    uVar1 = 0x46f;
    break;
  case 0xe2:
    uVar1 = 0x470;
    break;
  case 0xf0:
    uVar1 = 0x471;
    break;
  case 0xf1:
    uVar1 = 0x472;
    break;
  case 0xf2:
    uVar1 = 0x473;
    break;
  case 0x100:
    uVar1 = 0x474;
    break;
  case 0x101:
    uVar1 = 0x475;
    break;
  case 0x102:
    uVar1 = 0x476;
    break;
  case 0x103:
    uVar1 = 0x477;
    break;
  case 0x104:
    uVar1 = 0x478;
    break;
  case 0x105:
    uVar1 = 0x479;
    break;
  case 0x110:
    uVar1 = 0x47a;
    break;
  case 0x112:
    uVar1 = 0x47b;
    break;
  case 0x113:
    uVar1 = 0x47c;
    break;
  case 0x114:
    uVar1 = 0x47d;
    break;
  case 0x115:
    uVar1 = 0x47e;
    break;
  case 0x120:
    uVar1 = 0x47f;
    break;
  case 0x121:
    uVar1 = 0x480;
    break;
  case 0x130:
    uVar1 = 0x481;
    break;
  case 0x140:
    uVar1 = 0x482;
    break;
  case 0x150:
    uVar1 = 0x483;
    break;
  case 0x160:
    uVar1 = 0x484;
    break;
  case 0x170:
    uVar1 = 0x485;
    break;
  case 0x180:
    uVar1 = 0x486;
    break;
  case 400:
    uVar1 = 0x487;
    break;
  case 0x191:
    uVar1 = 0x488;
    break;
  case 0x1a0:
    uVar1 = 0x489;
    break;
  case 0x1a1:
    uVar1 = 0x48a;
    break;
  case 0x1b0:
    uVar1 = 0x48b;
    break;
  case 0x1b1:
    uVar1 = 0x48c;
    break;
  case 0x1b5:
    uVar1 = 0x48d;
    break;
  case 0x1b6:
    uVar1 = 0x48e;
    break;
  case 0x1b7:
    uVar1 = 0x48f;
    break;
  case 0x1b8:
    uVar1 = 0x490;
    break;
  case 0x1b9:
    uVar1 = 0x491;
    break;
  case 0x200:
    uVar1 = 0x492;
  }
  return uVar1;
}
