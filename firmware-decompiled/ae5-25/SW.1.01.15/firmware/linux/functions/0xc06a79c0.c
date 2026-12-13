// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fib6_purge_rt
// 地址：0xc06a79c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_purge_rt(int param_1,int *param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x78) == 1) {
    return;
  }
  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    if ((-1 < (int)((uint)*(ushort *)((int)param_2 + 0x12) << 0x1d)) && (param_2[3] == param_1)) {
      if ((int)((uint)*(ushort *)((int)param_2 + 0x12) << 0x1e) < 0) {
        iVar4 = *(int *)(param_3 + 0x3bc);
      }
      else {
        iVar4 = param_2[1];
        if ((iVar4 == 0) && (iVar4 = param_2[2], iVar4 == 0)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
      }
      piVar3 = (int *)(iVar4 + 0x78);
      param_2[3] = iVar4;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      rt6_release(param_1);
    }
  }
  if (*(int *)(param_1 + 0x78) != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06a7a28);
    (*pcVar1)();
  }
  return;
}
