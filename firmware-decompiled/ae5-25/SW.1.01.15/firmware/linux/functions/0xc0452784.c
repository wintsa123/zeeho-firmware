// 功能：原子递减模块引用计数，若计数已小于零则输出 kernel/module.c 的 warn_slowpath_null 告警并放弃。
// 名称：module_put
// 地址：0xc0452784
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_put(int param_1)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 0x164);
  iVar4 = *(int *)(param_1 + 0x164);
  while( true ) {
    if (iVar4 + -1 < 0) {
      warn_slowpath_null("kernel/module.c",0x456);
      return;
    }
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar2 = false;
      if (iVar5 == iVar4) {
        bVar1 = (bool)hasExclusiveAccess(piVar3);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar3 = iVar4 + -1;
        }
      }
    } while (bVar2);
    if (iVar4 == iVar5) break;
    iVar4 = iVar5;
  }
  return;
}
