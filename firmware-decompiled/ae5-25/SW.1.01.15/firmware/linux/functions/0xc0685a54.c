// 功能：IPv4规则查找入口：调用fib_rules_lookup按规则匹配表并返回fib_lookup结果。
// 名称：__fib_lookup
// 地址：0xc0685a54
// 组件：Linux
// 反编译器：Ghidra 12.2

int __fib_lookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  uStack_20 = param_3;
  uStack_14 = param_4;
  iVar1 = fib_rules_lookup(*(undefined4 *)(param_1 + 0x13c),param_2,0,&uStack_24);
  if (iVar1 == -3) {
    iVar1 = -0x65;
  }
  return iVar1;
}
