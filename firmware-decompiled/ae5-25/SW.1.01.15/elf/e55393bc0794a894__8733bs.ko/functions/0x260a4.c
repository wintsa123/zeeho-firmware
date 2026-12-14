// 功能：实现 rtw_ht_mcs_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xa28、0xb49、0x1518，返回处理结果。
// 名称：rtw_ht_mcs_rate
// 地址：0x260a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ht_mcs_rate(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;

  bVar1 = param_3[3];
  if (bVar1 != 0) {
    if ((bVar1 & 0x80) != 0) {
      if (param_1 == 0) {
        uVar2 = 0xa28;
        if (param_2 != 0) {
          uVar2 = 0xb49;
        }
        return uVar2;
      }
      uVar2 = 0x1518;
      if (param_2 != 0) {
        uVar2 = 6000;
      }
      return uVar2;
    }
    if ((bVar1 & 0x40) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x924;
        if (param_2 != 0) {
          uVar2 = 0xa28;
        }
        return uVar2;
      }
      uVar2 = 0x12fc;
      if (param_2 != 0) {
        uVar2 = 0x1518;
      }
      return uVar2;
    }
    if ((bVar1 & 0x20) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x907;
        if (param_2 == 0) {
          uVar2 = 0x820;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x10e0;
      }
      else {
        uVar2 = 0x12c0;
      }
      return uVar2;
    }
    if ((bVar1 & 0x10) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x6c5;
        if (param_2 == 0) {
          uVar2 = 0x618;
        }
        return uVar2;
      }
      uVar2 = 0xca8;
      if (param_2 != 0) {
        uVar2 = 0xe10;
      }
      return uVar2;
    }
    if ((bVar1 & 8) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x484;
        if (param_2 == 0) {
          uVar2 = 0x410;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x870;
      }
      else {
        uVar2 = 0x960;
      }
      return uVar2;
    }
    if ((bVar1 & 4) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x363;
        if (param_2 == 0) {
          uVar2 = 0x30c;
        }
        return uVar2;
      }
      uVar2 = 0x654;
      if (param_2 != 0) {
        uVar2 = 0x708;
      }
      return uVar2;
    }
    if ((bVar1 & 2) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x242;
        if (param_2 == 0) {
          uVar2 = 0x208;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x438;
      }
      else {
        uVar2 = 0x4b0;
      }
      return uVar2;
    }
    if ((bVar1 & 1) == 0) {
      return 0;
    }
    if (param_1 == 0) {
      uVar2 = 0x121;
      if (param_2 == 0) {
        uVar2 = 0x104;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x21c;
    }
    else {
      uVar2 = 600;
    }
    return uVar2;
  }
  bVar1 = param_3[2];
  if (bVar1 != 0) {
    if ((bVar1 & 0x80) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x79e;
        if (param_2 != 0) {
          uVar2 = 0x877;
        }
        return uVar2;
      }
      uVar2 = 0xfd2;
      if (param_2 != 0) {
        uVar2 = 0x1194;
      }
      return uVar2;
    }
    if ((bVar1 & 0x40) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x6d6;
        if (param_2 != 0) {
          uVar2 = 0x79e;
        }
        return uVar2;
      }
      uVar2 = 0xe3d;
      if (param_2 != 0) {
        uVar2 = 0xfd2;
      }
      return uVar2;
    }
    if ((bVar1 & 0x20) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x6c5;
        if (param_2 == 0) {
          uVar2 = 0x618;
        }
        return uVar2;
      }
      uVar2 = 0xca8;
      if (param_2 != 0) {
        uVar2 = 0xe10;
      }
      return uVar2;
    }
    if ((bVar1 & 0x10) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x492;
        if (param_2 != 0) {
          uVar2 = 0x514;
        }
        return uVar2;
      }
      uVar2 = 0x97e;
      if (param_2 != 0) {
        uVar2 = 0xa8c;
      }
      return uVar2;
    }
    if ((bVar1 & 8) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x363;
        if (param_2 == 0) {
          uVar2 = 0x30c;
        }
        return uVar2;
      }
      uVar2 = 0x654;
      if (param_2 != 0) {
        uVar2 = 0x708;
      }
      return uVar2;
    }
    if ((bVar1 & 4) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x249;
        if (param_2 != 0) {
          uVar2 = 0x28a;
        }
        return uVar2;
      }
      uVar2 = 0x4bf;
      if (param_2 != 0) {
        uVar2 = 0x546;
      }
      return uVar2;
    }
    if ((bVar1 & 2) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x1b1;
        if (param_2 == 0) {
          uVar2 = 0x186;
        }
        return uVar2;
      }
      uVar2 = 0x32a;
      if (param_2 != 0) {
        uVar2 = 900;
      }
      return uVar2;
    }
    if ((bVar1 & 1) == 0) {
      return 0;
    }
    if (param_1 != 0) {
      uVar2 = 0x195;
      if (param_2 != 0) {
        uVar2 = 0x1c2;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0xc3;
    }
    else {
      uVar2 = 0xd9;
    }
    return uVar2;
  }
  bVar1 = param_3[1];
  if (bVar1 == 0) {
    bVar1 = *param_3;
    if ((bVar1 & 0x80) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x28a;
        if (param_2 != 0) {
          uVar2 = 0x2d2;
        }
        return uVar2;
      }
      uVar2 = 0x546;
      if (param_2 != 0) {
        uVar2 = 0x5dc;
      }
      return uVar2;
    }
    if ((bVar1 & 0x40) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x249;
        if (param_2 != 0) {
          uVar2 = 0x28a;
        }
        return uVar2;
      }
      uVar2 = 0x4bf;
      if (param_2 != 0) {
        uVar2 = 0x546;
      }
      return uVar2;
    }
    if ((bVar1 & 0x20) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x242;
        if (param_2 == 0) {
          uVar2 = 0x208;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x438;
      }
      else {
        uVar2 = 0x4b0;
      }
      return uVar2;
    }
    if ((bVar1 & 0x10) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x1b1;
        if (param_2 == 0) {
          uVar2 = 0x186;
        }
        return uVar2;
      }
      uVar2 = 0x32a;
      if (param_2 != 0) {
        uVar2 = 900;
      }
      return uVar2;
    }
    if ((bVar1 & 8) != 0) {
      if (param_1 == 0) {
        uVar2 = 0x121;
        if (param_2 == 0) {
          uVar2 = 0x104;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x21c;
      }
      else {
        uVar2 = 600;
      }
      return uVar2;
    }
    if ((bVar1 & 4) != 0) {
      if (param_1 != 0) {
        uVar2 = 0x195;
        if (param_2 != 0) {
          uVar2 = 0x1c2;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0xc3;
      }
      else {
        uVar2 = 0xd9;
      }
      return uVar2;
    }
    if ((bVar1 & 2) != 0) {
      if (param_1 == 0) {
        if (param_2 == 0) {
          uVar2 = 0x82;
        }
        else {
          uVar2 = 0x90;
        }
        return uVar2;
      }
      if (param_2 == 0) {
        uVar2 = 0x10e;
      }
      else {
        uVar2 = 300;
      }
      return uVar2;
    }
    if ((bVar1 & 1) == 0) {
      return 0;
    }
    if (param_1 == 0) {
      if (param_2 == 0) {
        uVar2 = 0x41;
      }
      else {
        uVar2 = 0x48;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x87;
    }
    else {
      uVar2 = 0x96;
    }
    return uVar2;
  }
  if ((bVar1 & 0x80) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x514;
      if (param_2 != 0) {
        uVar2 = 0x5a4;
      }
      return uVar2;
    }
    uVar2 = 0xa8c;
    if (param_2 != 0) {
      uVar2 = 3000;
    }
    return uVar2;
  }
  if ((bVar1 & 0x40) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x492;
      if (param_2 != 0) {
        uVar2 = 0x514;
      }
      return uVar2;
    }
    uVar2 = 0x97e;
    if (param_2 != 0) {
      uVar2 = 0xa8c;
    }
    return uVar2;
  }
  if ((bVar1 & 0x20) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x484;
      if (param_2 == 0) {
        uVar2 = 0x410;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x870;
    }
    else {
      uVar2 = 0x960;
    }
    return uVar2;
  }
  if ((bVar1 & 0x10) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x363;
      if (param_2 == 0) {
        uVar2 = 0x30c;
      }
      return uVar2;
    }
    uVar2 = 0x654;
    if (param_2 != 0) {
      uVar2 = 0x708;
    }
    return uVar2;
  }
  if ((bVar1 & 8) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x242;
      if (param_2 == 0) {
        uVar2 = 0x208;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x438;
    }
    else {
      uVar2 = 0x4b0;
    }
    return uVar2;
  }
  if ((bVar1 & 4) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x1b1;
      if (param_2 == 0) {
        uVar2 = 0x186;
      }
      return uVar2;
    }
    uVar2 = 0x32a;
    if (param_2 != 0) {
      uVar2 = 900;
    }
    return uVar2;
  }
  if ((bVar1 & 2) != 0) {
    if (param_1 == 0) {
      uVar2 = 0x121;
      if (param_2 == 0) {
        uVar2 = 0x104;
      }
      return uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x21c;
    }
    else {
      uVar2 = 600;
    }
    return uVar2;
  }
  if ((bVar1 & 1) == 0) {
    return 0;
  }
  if (param_1 == 0) {
    if (param_2 == 0) {
      uVar2 = 0x82;
    }
    else {
      uVar2 = 0x90;
    }
    return uVar2;
  }
  if (param_2 == 0) {
    uVar2 = 0x10e;
  }
  else {
    uVar2 = 300;
  }
  return uVar2;
}
