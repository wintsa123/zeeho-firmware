// 功能：功能未能确认；可见对 mDNS_snprintf 的调用。
// 名称：DNSTypeName
// 地址：0x153eb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * DNSTypeName(uint param_1)

{
  if (param_1 == 0xd) {
    return "HINFO";
  }
  if (param_1 < 0xe) {
    if (param_1 == 5) {
      return "CNAME";
    }
    if (param_1 < 6) {
      if (param_1 == 1) {
        return "Addr";
      }
      if (param_1 == 2) {
        return "NS";
      }
    }
    else {
      if (param_1 == 10) {
        return "NULL";
      }
      if (param_1 == 0xc) {
        return "PTR";
      }
      if (param_1 == 6) {
        return "SOA";
      }
    }
  }
  else {
    if (param_1 == 0x29) {
      return "OPT";
    }
    if (param_1 < 0x2a) {
      if (param_1 == 0x1c) {
        return "AAAA";
      }
      if (param_1 == 0x21) {
        return "SRV";
      }
      if (param_1 == 0x10) {
        return "TXT";
      }
    }
    else {
      if (param_1 == 0xfa) {
        return "TSIG";
      }
      if (param_1 == 0xff) {
        return "ANY";
      }
      if (param_1 == 0x2f) {
        return "NSEC";
      }
    }
  }
  mDNS_snprintf(&DAT_0036d544,0x10,"(%d)",param_1);
  return &DAT_0036d544;
}
