// 功能：将fib4规则属性填充到netlink消息：输出FRA_*（src/dst/tos/table/priority/gw/oif等）。
// 名称：fib4_rule_fill
// 地址：0xc0685970
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib4_rule_fill(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_14;

  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 0x70);
  *(undefined1 *)(param_3 + 2) = *(undefined1 *)(param_1 + 0x71);
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 0x72);
  if (*(char *)(param_1 + 0x70) == '\0') {
LAB_c0685990:
    if (*(char *)(param_1 + 0x71) != '\0') {
      uStack_14 = *(undefined4 *)(param_1 + 0x74);
      iVar2 = nla_put(param_2,2,4,&uStack_14);
      if (iVar2 != 0) goto LAB_c06859b0;
    }
    uVar1 = 0;
  }
  else {
    uStack_14 = *(undefined4 *)(param_1 + 0x7c);
    iVar2 = nla_put(param_2,1,4,&uStack_14);
    if (iVar2 == 0) goto LAB_c0685990;
LAB_c06859b0:
    uVar1 = 0xffffff97;
  }
  return uVar1;
}
