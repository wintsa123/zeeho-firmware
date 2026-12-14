// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003345c，使用字符串 "Addr"，并访问全局量 DAT_0007acb0，按多分支选择处理路径。
// 名称：FUN_00033476
// 地址：0x33476
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_00033476(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if (param_1 < 0x34) {
    switch(param_1) {
    case 1:
      pcVar1 = "Addr";
      break;
    case 2:
      pcVar1 = "NS";
      break;
    default:
      goto switchD_00033486_caseD_3;
    case 5:
      pcVar1 = "CNAME";
      break;
    case 6:
      pcVar1 = "SOA";
      break;
    case 10:
      pcVar1 = "NULL";
      break;
    case 0xc:
      pcVar1 = "PTR";
      break;
    case 0xd:
      pcVar1 = "HINFO";
      break;
    case 0x10:
      pcVar1 = "TXT";
      break;
    case 0x1c:
      pcVar1 = "AAAA";
      break;
    case 0x21:
      pcVar1 = "SRV";
      break;
    case 0x29:
      pcVar1 = "OPT";
      break;
    case 0x2b:
      pcVar1 = "DS";
      break;
    case 0x2e:
      pcVar1 = "RRSIG";
      break;
    case 0x2f:
      pcVar1 = "NSEC";
      break;
    case 0x30:
      pcVar1 = "DNSKEY";
      break;
    case 0x32:
      pcVar1 = "NSEC3";
      break;
    case 0x33:
      pcVar1 = "NSEC3PARAM";
    }
  }
  else {
    if (param_1 == 0xfa) {
      return "TSIG";
    }
    if (param_1 == 0xff) {
      return "ANY";
    }
switchD_00033486_caseD_3:
    FUN_0003345c(&DAT_0007acb0,0x10,"TYPE%d",param_1,param_4);
    pcVar1 = &DAT_0007acb0;
  }
  return pcVar1;
}
