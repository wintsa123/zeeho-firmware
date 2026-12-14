// 功能：实现 utf8uprcodepoint：处理相关业务逻辑；根据条件分支处理，使用常量 0x3b1、0x3c3、0x430，返回处理结果。
// 名称：utf8uprcodepoint
// 地址：0x14330c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint utf8uprcodepoint(uint param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;

  uVar1 = param_1 - 0xe0;
  bVar3 = 0x15 < uVar1;
  bVar2 = uVar1 == 0x16;
  if (0x16 < uVar1) {
    bVar3 = 0x18 < param_1 - 0x61;
    bVar2 = param_1 - 0x61 == 0x19;
  }
  if ((((!bVar3 || bVar2) || (param_1 - 0xf8 < 7)) || (param_1 - 0x3b1 < 0x11)) ||
     ((param_1 - 0x3c3 < 9 || (param_1 - 0x430 < 0x20)))) {
    return param_1 - 0x20;
  }
  if (param_1 - 0x450 < 0x10) {
    return param_1 - 0x50;
  }
  uVar1 = param_1 - 0x132;
  bVar3 = 4 < uVar1;
  bVar2 = uVar1 == 5;
  if (5 < uVar1) {
    bVar3 = 0x2e < param_1 - 0x100;
    bVar2 = param_1 - 0x100 == 0x2f;
  }
  if ((((!bVar3 || bVar2) || (param_1 - 0x14a < 0x2e)) ||
      ((param_1 - 0x182 < 4 ||
       ((((param_1 - 0x1a0 < 6 || (param_1 - 0x1de < 0x12)) || (param_1 - 0x1f8 < 0x28)) ||
        ((param_1 - 0x222 < 0x12 || (param_1 - 0x246 < 10)))))))) ||
     ((param_1 - 0x3d8 < 0x18 || ((param_1 - 0x460 < 0x22 || (param_1 - 0x48a < 0x76)))))) {
    return param_1 & 0xfffffffe;
  }
  if ((((param_1 - 0x139 < 0x10) || (param_1 - 0x179 < 6)) || (param_1 - 0x1af < 2)) ||
     ((param_1 - 0x1b3 < 4 || (param_1 - 0x1cd < 0x10)))) {
    return param_1 - 1 | 1;
  }
  if (param_1 == 0x23c) {
    return 0x23b;
  }
  if (0x23c < (int)param_1) {
    if (param_1 == 0x3ae) {
      return 0x389;
    }
    if (0x3ae < (int)param_1) {
      if (param_1 == 0x3d1) {
        return 0x398;
      }
      if ((int)param_1 < 0x3d2) {
        if (param_1 == 0x3cc) {
          return 0x38c;
        }
        if ((int)param_1 < 0x3cd) {
          if (param_1 == 0x3af) {
            return 0x38a;
          }
          return param_1;
        }
        if (param_1 == 0x3cd) {
          return 0x38e;
        }
        if (param_1 == 0x3ce) {
          return 0x38f;
        }
        return param_1;
      }
      if (param_1 == 0x3f3) {
        return 0x37f;
      }
      if (0x3f3 < (int)param_1) {
        if (param_1 == 0x3f8) {
          return 0x3f7;
        }
        if (param_1 == 0x3fb) {
          return 0x3fa;
        }
        return param_1;
      }
      if (param_1 == 0x3d7) {
        return 0x3cf;
      }
      if (param_1 == 0x3f2) {
        return 0x3f9;
      }
      return param_1;
    }
    if (param_1 == 0x377) {
      return 0x376;
    }
    if ((int)param_1 < 0x378) {
      if (param_1 == 0x292) {
        return 0x1b7;
      }
      if ((int)param_1 < 0x293) {
        if (param_1 == 0x242) {
          return 0x241;
        }
        return param_1;
      }
      if (param_1 == 0x371) {
        return 0x370;
      }
      if (param_1 == 0x373) {
        return 0x372;
      }
      return param_1;
    }
    if (param_1 == 0x37d) {
      return 0x3ff;
    }
    if (0x37d < (int)param_1) {
      if (param_1 == 0x3ac) {
        return 0x386;
      }
      if (param_1 == 0x3ad) {
        return 0x388;
      }
      return param_1;
    }
    if (param_1 == 0x37b) {
      return 0x3fd;
    }
    if (param_1 == 0x37c) {
      return 0x3fe;
    }
    return param_1;
  }
  if (param_1 == 0x1ad) {
    return 0x1ac;
  }
  if (0x1ad < (int)param_1) {
    if (param_1 == 0x1c6) {
      return 0x1c4;
    }
    if ((int)param_1 < 0x1c7) {
      if (param_1 == 0x1b9) {
        return 0x1b8;
      }
      if ((int)param_1 < 0x1ba) {
        if (param_1 == 0x1b0) {
          return 0x1af;
        }
        return param_1;
      }
      if (param_1 == 0x1bd) {
        return 0x1bc;
      }
      if (param_1 == 0x1bf) {
        return 0x1f7;
      }
      return param_1;
    }
    if (param_1 == 0x1dd) {
      return 0x18e;
    }
    if (0x1dd < (int)param_1) {
      if (param_1 == 499) {
        return 0x1f1;
      }
      if (param_1 == 0x1f5) {
        return 500;
      }
      return param_1;
    }
    if (param_1 == 0x1c9) {
      return 0x1c7;
    }
    if (param_1 == 0x1cc) {
      return 0x1ca;
    }
    return param_1;
  }
  if (param_1 == 0x192) {
    return 0x191;
  }
  if (0x192 < (int)param_1) {
    if (param_1 == 0x19a) {
      return 0x23d;
    }
    if ((int)param_1 < 0x19b) {
      if (param_1 == 0x199) {
        return 0x198;
      }
      return param_1;
    }
    if (param_1 == 0x19e) {
      return 0x220;
    }
    if (param_1 == 0x1a8) {
      return 0x1a7;
    }
    return param_1;
  }
  if (param_1 == 0x180) {
    return 0x243;
  }
  if ((int)param_1 < 0x181) {
    if (param_1 == 0xff) {
      return 0x178;
    }
    return param_1;
  }
  if (param_1 == 0x188) {
    return 0x187;
  }
  if (param_1 == 0x18c) {
    return 0x18b;
  }
  return param_1;
}
