// 功能：比较两个fib4规则是否等价：核对src/dst/mask、tos、table、priority等字段。
// 名称：fib4_rule_compare
// 地址：0xc0685ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fib4_rule_compare(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;

  cVar1 = *(char *)(param_2 + 2);
  if (((((cVar1 != '\0') && (*(char *)(param_1 + 0x71) != cVar1)) ||
       ((cVar2 = *(char *)(param_2 + 1), cVar2 != '\0' && (*(char *)(param_1 + 0x70) != cVar2)))) ||
      ((*(char *)(param_2 + 3) != '\0' && (*(char *)(param_1 + 0x72) != *(char *)(param_2 + 3)))))
     || ((cVar1 != '\0' && (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_3 + 8) + 4))))) {
    return false;
  }
  if (cVar2 == '\0') {
    return true;
  }
  return *(int *)(*(int *)(param_3 + 4) + 4) == *(int *)(param_1 + 0x7c);
}
