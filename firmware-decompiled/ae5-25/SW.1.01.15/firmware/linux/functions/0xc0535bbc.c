// 功能：printf %p 扩展转换核心：按格式字符分派到符号、时钟、dentry、转义字符串、flags、IPv4/IPv6 等格式化器
// 名称：pointer
// 地址：0xc0535bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0535c56) */
/* WARNING: Removing unreachable block (ram,0xc0535c5c) */
/* WARNING: Removing unreachable block (ram,0xc0535c70) */
/* WARNING: Removing unreachable block (ram,0xc0535c78) */
/* WARNING: Removing unreachable block (ram,0xc0535e50) */
/* WARNING: Removing unreachable block (ram,0xc0535e5c) */
/* WARNING: Removing unreachable block (ram,0xc0535e5e) */
/* WARNING: Removing unreachable block (ram,0xc0535c82) */
/* WARNING: Removing unreachable block (ram,0xc0535c96) */
/* WARNING: Removing unreachable block (ram,0xc0535ca4) */
/* WARNING: Removing unreachable block (ram,0xc0535ca8) */
/* WARNING: Removing unreachable block (ram,0xc0535cb4) */
/* WARNING: Removing unreachable block (ram,0xc0535e46) */

char * pointer(char *param_1,char *param_2,char *param_3,short *param_4,undefined4 param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  size_t __maxlen;

  if (param_4 == (short *)0x0) {
    if (*param_1 != 'K') {
      pcVar2 = (char *)string(param_2,param_3,&DAT_c0761c48);
      return pcVar2;
    }
switchD_c0535bdc_caseD_4b:
    goto code_r0xc0535cd2;
  }
  switch(*param_1) {
  case 'B':
  case 'F':
  case 'S':
  case 'f':
  case 's':
    param_2 = (char *)symbol_string(param_2,param_3,param_4,param_5);
    break;
  case 'C':
    param_2 = (char *)clock_constprop_0(param_2,param_3,param_4,param_5);
    break;
  case 'D':
    param_2 = (char *)dentry_name(param_2,param_3,*(undefined4 *)(param_4 + 6),param_5);
    break;
  case 'E':
    param_2 = (char *)escaped_string(param_2,param_3,param_4,param_5);
    break;
  case 'G':
    param_2 = (char *)flags_string(param_2,param_3,param_4,param_1);
    break;
  case 'I':
  case 'i':
    cVar1 = param_1[1];
    if (cVar1 == '6') {
      pcVar2 = (char *)ip6_addr_string(param_2,param_3,param_4,param_5);
      return pcVar2;
    }
    if (cVar1 == 'S') {
      if (*param_4 == 2) {
        pcVar2 = (char *)ip4_addr_string_sa(param_2,param_3,param_4,param_5);
        return pcVar2;
      }
      if (*param_4 == 10) {
        pcVar2 = (char *)ip6_addr_string_sa(param_2,param_3,param_4,param_5);
        return pcVar2;
      }
      pcVar2 = (char *)string(param_2,param_3,"(invalid address)",param_5);
      return pcVar2;
    }
    if (cVar1 == '4') {
      pcVar2 = (char *)ip4_addr_string(param_2,param_3,param_4,param_5);
      return pcVar2;
    }
  default:
code_r0xc0535cd2:
    param_2 = (char *)number(param_2,param_3,param_4,0);
    break;
  case 'K':
    goto switchD_c0535bdc_caseD_4b;
  case 'M':
  case 'm':
    param_2 = (char *)mac_address_string(param_2,param_3,param_4,param_5);
    break;
  case 'N':
    param_2 = (char *)netdev_bits(param_2,param_3,param_4,param_1);
    break;
  case 'R':
  case 'r':
    param_2 = (char *)resource_string(param_2,param_3,param_4,param_5);
    break;
  case 'U':
    param_2 = (char *)uuid_string(param_2,param_3,param_4,param_5);
    break;
  case 'V':
    if (param_2 < param_3) {
      __maxlen = (int)param_3 - (int)param_2;
    }
    else {
      __maxlen = 0;
    }
    iVar3 = vsnprintf(param_2,__maxlen,*(char **)param_4,
                      (__gnuc_va_list)**(undefined4 **)(param_4 + 2));
    param_2 = param_2 + iVar3;
    break;
  case 'a':
    param_2 = (char *)address_val(param_2,param_3,param_4,param_1);
    break;
  case 'b':
    if (param_1[1] == 'l') {
      param_2 = (char *)bitmap_list_string_constprop_0(param_2,param_3,param_4,param_5);
    }
    else {
      param_2 = (char *)bitmap_string_constprop_0();
    }
    break;
  case 'd':
    param_2 = (char *)dentry_name(param_2,param_3,param_4,param_5);
    break;
  case 'g':
    param_2 = (char *)bdev_name_constprop_0(param_2,param_3,param_4,param_5);
    break;
  case 'h':
    param_2 = (char *)hex_string(param_2,param_3,param_4,param_5);
  }
  return param_2;
}
