// 功能：功能未能确认；可见对 ip6_compressed_string、ip6_string 的调用。
// 名称：ip6_addr_string
// 地址：0xc053481c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_addr_string(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,char *param_6)

{
  undefined1 auStack_4e [50];

  if ((*param_6 == 'I') && (param_6[2] == 'c')) {
    ip6_compressed_string(auStack_4e,param_3);
  }
  else {
    ip6_string(auStack_4e,param_3,param_6);
  }
  string(param_1,param_2,auStack_4e,param_4,param_5);
  return;
}
