// 功能：把 ICMPv6 错误类型/代码转换为内核 errno：目的不可达按 code 查表，包过大、参数问题、超时分别映射对应错误码，并返回是否致命。
// 名称：icmpv6_err_convert
// 地址：0xc06afd8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 icmpv6_err_convert(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_3 = 0x47;
  switch(param_1) {
  case 1:
    if (param_2 < 7) {
      uVar1 = *(undefined4 *)(&DAT_c06fc124 + param_2 * 8);
      *param_3 = *(undefined4 *)(&DAT_c06fc120 + param_2 * 8);
      return uVar1;
    }
switchD_c06afd96_caseD_4:
    return 1;
  case 2:
    *param_3 = 0x5a;
    return 0;
  case 3:
    *param_3 = 0x71;
    return 0;
  case 4:
    goto switchD_c06afd96_caseD_4;
  default:
    return 0;
  }
}
