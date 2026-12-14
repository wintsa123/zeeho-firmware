// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；使用字符串 "FT-SAE"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00045c04
// 地址：0x45c04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00045c04(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == 0x800) {
    return "FT-SAE";
  }
  if (0x800 < param_1) {
    if (param_1 == 0x100000) {
      return "FT-FILS-SHA256";
    }
    if (0x100000 < param_1) {
      if (param_1 == 0x800000) {
        return "DPP";
      }
      if (param_1 < 0x800001) {
        if (param_1 == 0x200000) {
          return "FT-FILS-SHA384";
        }
        if (param_1 == 0x400000) {
          pcVar1 = "OWE";
        }
        else {
          pcVar1 = "UNKNOWN";
        }
        return pcVar1;
      }
      if (param_1 == 0x1000000) {
        return "FT-EAP-SHA384";
      }
      if (param_1 == 0x2000000) {
        pcVar1 = "PASN";
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      return pcVar1;
    }
    if (param_1 == 0x20000) {
      return "WPA2-EAP-SUITE-B-192";
    }
    if (param_1 < 0x20001) {
      if (param_1 == 0x8000) {
        return "OSEN";
      }
      if (param_1 == 0x10000) {
        pcVar1 = "WPA2-EAP-SUITE-B";
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      return pcVar1;
    }
    if (param_1 == 0x40000) {
      return "FILS-SHA256";
    }
    if (param_1 == 0x80000) {
      pcVar1 = "FILS-SHA384";
    }
    else {
      pcVar1 = "UNKNOWN";
    }
    return pcVar1;
  }
  if (param_1 == 0x20) {
    return "FT-EAP";
  }
  if (param_1 < 0x21) {
    if (8 < param_1) {
      if (param_1 == 0x10) {
        pcVar1 = "WPA-NONE";
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      return pcVar1;
    }
    switch(param_1) {
    case 1:
      if (param_2 == 3) {
        return "WPA2+WPA/IEEE 802.1X/EAP";
      }
      pcVar1 = "WPA2/IEEE 802.1X/EAP";
      pcVar2 = "WPA/IEEE 802.1X/EAP";
      break;
    case 2:
      if (param_2 == 3) {
        return "WPA2-PSK+WPA-PSK";
      }
      pcVar1 = "WPA2-PSK";
      pcVar2 = "WPA-PSK";
      break;
    default:
      return "UNKNOWN";
    case 4:
      return "NONE";
    case 8:
      return "IEEE 802.1X (no WPA)";
    }
    if (param_2 != 2) {
      pcVar1 = pcVar2;
    }
    return pcVar1;
  }
  if (param_1 == 0x100) {
    return "WPA2-PSK-SHA256";
  }
  if (param_1 < 0x101) {
    if (param_1 == 0x40) {
      return "FT-PSK";
    }
    if (param_1 == 0x80) {
      pcVar1 = "WPA2-EAP-SHA256";
    }
    else {
      pcVar1 = "UNKNOWN";
    }
    return pcVar1;
  }
  if (param_1 == 0x200) {
    return "WPS";
  }
  if (param_1 == 0x400) {
    pcVar1 = "SAE";
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
