// 功能：上线 css：调用子系统的 online 回调，成功后置 CSS_ONLINE、在 cgroup 的子系统槽登记 css、递增引用并持有父 css。
// 名称：online_css
// 地址：0xc04562ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int online_css(int *param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;

  iVar5 = param_1[1];
  pcVar3 = *(code **)(iVar5 + 4);
  if ((pcVar3 == (code *)0x0) || (iVar2 = (*pcVar3)(), iVar2 == 0)) {
    param_1[0xf] = param_1[0xf] | 2;
    piVar4 = param_1 + 0x12;
    HintPreloadData(piVar4);
    *(int **)(*param_1 + (*(int *)(iVar5 + 0x44) + 0x23) * 4) = param_1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar2 = 0;
    if (param_1[9] != 0) {
      piVar4 = (int *)(param_1[9] + 0x48);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iVar2 = 0;
    }
  }
  return iVar2;
}
