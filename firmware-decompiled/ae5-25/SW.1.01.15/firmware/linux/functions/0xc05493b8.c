// 功能：配置引脚上下拉（alt_gpio_pupd）：0x4a-0x4d 段按 param_2=2/1/3 向 _DAT_c0848164[2] 写入 0x30000/0x30001/0x30003 左移后的值，0x4e-0x55 段向 _DAT_c0848164[0]/[1] 写入同类上下拉编码（0x54/0x55 使用专用常量），其余合法号段仅调试打印并返回 0，非法编号返回 -1。
// 名称：alt_gpio_pupd
// 地址：0xc05493b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alt_gpio_pupd(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;

  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
    break;
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763144,"alt_gpio_pupd",param_1);
      return 0;
    }
    break;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c0763168,"alt_gpio_pupd",param_1);
      return 0;
    }
    break;
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    disableIRQinterrupts();
    bVar1 = "gpio_set_out"[param_1 + 10];
    uVar2 = (ushort)bVar1;
    if (param_2 == 2) {
      _DAT_c0848164[2] = 0x30000 << ((short)uVar2 * 3 + 1U & 0xff);
    }
    else if (param_2 == 3) {
      _DAT_c0848164[2] = 0x30003 << ((short)uVar2 * 3 + 1U & 0xff);
    }
    else if (param_2 == 1) {
      _DAT_c0848164[2] = 0x30001 << ((short)uVar2 * 3 + 1U & 0xff);
    }
    if (_DAT_c084813c != 0) {
      printk(&DAT_c076318c,"alt_gpio_pupd",_DAT_c0848164 + 2,_DAT_c0848164[2],bVar1);
      return 0;
    }
    break;
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    disableIRQinterrupts();
    if (param_2 == 2) {
      if (param_1 == 0x54) {
        _DAT_c0848164[1] = 0x30000;
      }
      else if (param_1 == 0x55) {
        _DAT_c0848164[1] = 0x180000;
      }
      else {
        *_DAT_c0848164 = 0x30000 << (param_1 * 3 - 0xe9U & 0xff);
      }
    }
    else if (param_2 == 3) {
      if (param_1 == 0x54) {
        _DAT_c0848164[1] = 0x30003;
      }
      else if (param_1 == 0x55) {
        _DAT_c0848164[1] = 0x180018;
      }
      else {
        *_DAT_c0848164 = 0x30003 << (param_1 * 3 - 0xe9U & 0xff);
      }
    }
    else if (param_2 == 1) {
      if (param_1 == 0x54) {
        _DAT_c0848164[1] = 0x30001;
      }
      else if (param_1 == 0x55) {
        _DAT_c0848164[1] = 0x180008;
      }
      else {
        *_DAT_c0848164 = 0x30001 << (param_1 * 3 - 0xe9U & 0xff);
      }
    }
    if ((_DAT_c084813c != 0) &&
       (printk(&DAT_c076310c,"alt_gpio_pupd",_DAT_c0848164,*_DAT_c0848164), _DAT_c084813c != 0)) {
      printk(&DAT_c0763128,"alt_gpio_pupd",_DAT_c0848164 + 1,_DAT_c0848164[1]);
      return 0;
    }
    break;
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
    if (_DAT_c084813c != 0) {
      printk(&DAT_c07631b4,"alt_gpio_pupd",param_1);
      return 0;
    }
    break;
  default:
    printk(&DAT_c0763060,"alt_gpio_pupd",param_1);
    return 0xffffffff;
  }
  return 0;
}
