// 功能：规则抑制判断：比较规则优先级/表相关字段决定是否抑制当前fib结果；抑制时递减fib_info引用并在归零时free_fib_info。
// 名称：fib4_rule_suppress
// 地址：0xc06859f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib4_rule_suppress(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(*(byte **)(param_2 + 4) + 8);
  uVar5 = (uint)**(byte **)(param_2 + 4);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x44) < (int)uVar5) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x44) < (int)uVar5) {
    if (*(int *)(iVar4 + 0x44) == 0 || *(int *)(param_1 + 0x40) == -1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x40) != *(int *)(*(int *)(iVar4 + 0x44) + 0xc4)) {
      return 0;
    }
  }
  if (-1 < *(int *)(param_2 + 0x10) << 0x1f) {
    piVar3 = (int *)(iVar4 + 0x18);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free_fib_info(iVar4);
    }
  }
  return 1;
}
