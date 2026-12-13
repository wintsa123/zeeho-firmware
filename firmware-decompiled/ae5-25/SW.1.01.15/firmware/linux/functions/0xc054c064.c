// 功能：功能未能确认；可见循环处理逻辑。
// 名称：fb_find_best_mode
// 地址：0xc054c064
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fb_find_best_mode(uint *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  piVar4 = (int *)*param_2;
  if (param_2 == piVar4) {
    return (int *)0x0;
  }
  piVar1 = (int *)0x0;
  uVar5 = 0xffffffff;
  do {
    piVar2 = piVar1;
    uVar6 = uVar5;
    if ((((*param_1 <= (uint)piVar4[4]) &&
         (uVar3 = (piVar4[4] - (*param_1 + param_1[1])) + piVar4[5], param_1[1] <= (uint)piVar4[5]))
        && (piVar2 = piVar4 + 2, uVar6 = uVar3, uVar5 <= uVar3)) &&
       ((piVar2 = piVar1, uVar6 = uVar5, piVar1 != (int *)0x0 && uVar3 == uVar5 &&
        ((uint)piVar1[1] < (uint)piVar4[3])))) {
      piVar2 = piVar4 + 2;
    }
    piVar4 = (int *)*piVar4;
    piVar1 = piVar2;
    uVar5 = uVar6;
  } while (param_2 != piVar4);
  return piVar2;
}
