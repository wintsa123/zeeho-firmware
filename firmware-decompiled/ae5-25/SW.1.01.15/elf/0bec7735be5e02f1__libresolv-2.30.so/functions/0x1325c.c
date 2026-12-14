// 功能：实现 __p_option：处理相关业务逻辑；调用 sprintf，使用字符串 "noaliases"，并访问全局量 DAT_0002c198，按多分支选择处理路径。
// 名称：__p_option
// 地址：0x1325c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

char * __p_option(uint param_1)

{
  if (param_1 == 0x1000) {
    return "noaliases";
  }
  if (param_1 < 0x1001) {
    if (param_1 == 0x40) {
      return "recurs";
    }
    if (param_1 < 0x41) {
      switch(param_1) {
      case 1:
        return "init";
      case 2:
        return "debug";
      case 8:
        return "use-vc";
      case 0x20:
        return "igntc";
      }
    }
    else {
      if (param_1 == 0x100) {
        return "styopn";
      }
      if (param_1 == 0x200) {
        return "dnsrch";
      }
      if (param_1 == 0x80) {
        return "defnam";
      }
    }
  }
  else {
    if (param_1 == 0x400000) {
      return "single-request-reopen";
    }
    if (param_1 < 0x400001) {
      if (param_1 == 0x100000) {
        return "edns0";
      }
      if (param_1 == 0x200000) {
        return "single-request";
      }
      if (param_1 == 0x4000) {
        return "rotate";
      }
    }
    else {
      if (param_1 == 0x1000000) {
        return "no-tld-query";
      }
      if (param_1 == 0x2000000) {
        return "no-reload";
      }
      if (param_1 == 0x800000) {
        return "dnssec";
      }
    }
  }
  sprintf(&DAT_0002c198,"?0x%lx?",param_1);
  return &DAT_0002c198;
}
