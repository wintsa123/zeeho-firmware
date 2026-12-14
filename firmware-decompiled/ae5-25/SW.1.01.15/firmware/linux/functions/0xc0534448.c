// 功能：IPv4 地址转换：把指针指向的 in_addr 格式化为点分十进制字符串
// 名称：ip4_addr_string
// 地址：0xc0534448
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_addr_string(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  undefined1 auStack_28 [16];

  ip4_string(auStack_28,param_3,param_6);
  string(param_1,param_2,auStack_28,param_4,param_5);
  return;
}
