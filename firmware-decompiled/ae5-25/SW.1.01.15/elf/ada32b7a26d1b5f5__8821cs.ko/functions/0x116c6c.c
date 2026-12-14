// 功能：实现 HwRateToMPTRate：处理相关业务逻辑；调用 printk、hw_rate_to_m_rate，使用字符串 "%s%sRTW: hw_rate_to_m_rate(): Non supported R…"，按多分支选择处理路径。
// 名称：HwRateToMPTRate
// 地址：0x116c6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
HwRateToMPTRate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 1;
    break;
  case 1:
    uVar1 = 2;
    break;
  case 2:
    uVar1 = 3;
    break;
  case 3:
    uVar1 = 4;
    break;
  case 4:
    uVar1 = 5;
    break;
  case 5:
    uVar1 = 6;
    break;
  case 6:
    uVar1 = 7;
    break;
  case 7:
    uVar1 = 8;
    break;
  case 8:
    uVar1 = 9;
    break;
  case 9:
    uVar1 = 10;
    break;
  case 10:
    uVar1 = 0xb;
    break;
  case 0xb:
    uVar1 = 0xc;
    break;
  case 0xc:
    uVar1 = 0xd;
    break;
  case 0xd:
    uVar1 = 0xe;
    break;
  case 0xe:
    uVar1 = 0xf;
    break;
  case 0xf:
    uVar1 = 0x10;
    break;
  case 0x10:
    uVar1 = 0x11;
    break;
  case 0x11:
    uVar1 = 0x12;
    break;
  case 0x12:
    uVar1 = 0x13;
    break;
  case 0x13:
    uVar1 = 0x14;
    break;
  case 0x14:
    uVar1 = 0x15;
    break;
  case 0x15:
    uVar1 = 0x16;
    break;
  case 0x16:
    uVar1 = 0x17;
    break;
  case 0x17:
    uVar1 = 0x18;
    break;
  case 0x18:
    uVar1 = 0x19;
    break;
  case 0x19:
    uVar1 = 0x1a;
    break;
  case 0x1a:
    uVar1 = 0x1b;
    break;
  case 0x1b:
    uVar1 = 0x1c;
    break;
  case 0x1c:
    uVar1 = 0x1d;
    break;
  case 0x1d:
    uVar1 = 0x1e;
    break;
  case 0x1e:
    uVar1 = 0x1f;
    break;
  case 0x1f:
    uVar1 = 0x20;
    break;
  case 0x20:
    uVar1 = 0x21;
    break;
  case 0x21:
    uVar1 = 0x22;
    break;
  case 0x22:
    uVar1 = 0x23;
    break;
  case 0x23:
    uVar1 = 0x24;
    break;
  case 0x24:
    uVar1 = 0x25;
    break;
  case 0x25:
    uVar1 = 0x26;
    break;
  case 0x26:
    uVar1 = 0x27;
    break;
  case 0x27:
    uVar1 = 0x28;
    break;
  case 0x28:
    uVar1 = 0x29;
    break;
  case 0x29:
    uVar1 = 0x2a;
    break;
  case 0x2a:
    uVar1 = 0x2b;
    break;
  case 0x2b:
    uVar1 = 0x2c;
    break;
  case 0x2c:
    uVar1 = 100;
    break;
  case 0x2d:
    uVar1 = 0x65;
    break;
  case 0x2e:
    uVar1 = 0x66;
    break;
  case 0x2f:
    uVar1 = 0x67;
    break;
  case 0x30:
    uVar1 = 0x68;
    break;
  case 0x31:
    uVar1 = 0x69;
    break;
  case 0x32:
    uVar1 = 0x6a;
    break;
  case 0x33:
    uVar1 = 0x6b;
    break;
  case 0x34:
    uVar1 = 0x6c;
    break;
  case 0x35:
    uVar1 = 0x6d;
    break;
  case 0x36:
    uVar1 = 0x6e;
    break;
  case 0x37:
    uVar1 = 0x6f;
    break;
  case 0x38:
    uVar1 = 0x70;
    break;
  case 0x39:
    uVar1 = 0x71;
    break;
  case 0x3a:
    uVar1 = 0x72;
    break;
  case 0x3b:
    uVar1 = 0x73;
    break;
  case 0x3c:
    uVar1 = 0x74;
    break;
  case 0x3d:
    uVar1 = 0x75;
    break;
  case 0x3e:
    uVar1 = 0x76;
    break;
  case 0x3f:
    uVar1 = 0x77;
    break;
  case 0x40:
    uVar1 = 0x78;
    break;
  case 0x41:
    uVar1 = 0x79;
    break;
  case 0x42:
    uVar1 = 0x7a;
    break;
  case 0x43:
    uVar1 = 0x7b;
    break;
  case 0x44:
    uVar1 = 0x7c;
    break;
  case 0x45:
    uVar1 = 0x7d;
    break;
  case 0x46:
    uVar1 = 0x7e;
    break;
  case 0x47:
    uVar1 = 0x7f;
    break;
  case 0x48:
    uVar1 = 0x80;
    break;
  case 0x49:
    uVar1 = 0x81;
    break;
  case 0x4a:
    uVar1 = 0x82;
    break;
  case 0x4b:
    uVar1 = 0x83;
    break;
  case 0x4c:
    uVar1 = 0x84;
    break;
  case 0x4d:
    uVar1 = 0x85;
    break;
  case 0x4e:
    uVar1 = 0x86;
    break;
  case 0x4f:
    uVar1 = 0x87;
    break;
  case 0x50:
    uVar1 = 0x88;
    break;
  case 0x51:
    uVar1 = 0x89;
    break;
  case 0x52:
    uVar1 = 0x8a;
    break;
  case 0x53:
    uVar1 = 0x8b;
    break;
  default:
    if (rtw_drv_log_level < 4) {
      uVar1 = 2;
    }
    else {
      printk("%s%sRTW: hw_rate_to_m_rate(): Non supported Rate [%x]!!!\n",&_LC85,&_LC85,param_1,
             param_4);
      uVar1 = 2;
    }
  }
  return uVar1;
}
