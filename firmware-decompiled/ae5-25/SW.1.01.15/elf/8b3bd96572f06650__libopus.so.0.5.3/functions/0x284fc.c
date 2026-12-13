// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000284fc
// 地址：0x284fc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000284fc(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;

  if (1 < param_2) {
    iVar3 = param_3 + -0x10000;
    piVar2 = (int *)(param_1 + -4);
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = ((uint)((longlong)param_3 * (longlong)*piVar2) >> 0x10) +
                (int)((ulonglong)((longlong)param_3 * (longlong)*piVar2) >> 0x20) * 0x10000;
      param_3 = param_3 + ((param_3 * iVar3 >> 0xf) + 1 >> 1);
    } while (piVar2 != (int *)(param_1 + -8 + param_2 * 4));
  }
  lVar1 = (longlong)param_3 * (longlong)*(int *)(param_1 + (param_2 + 0x3fffffff) * 4);
  *(uint *)(param_1 + (param_2 + 0x3fffffff) * 4) =
       ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  return;
}
