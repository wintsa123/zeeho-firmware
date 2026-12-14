// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004625a、LAB_000462ae，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004622c
// 地址：0x4622c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0004622c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int local_2c;
  int local_28;

  if (param_3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar7 = &local_2c;
  local_28 = 0;
  local_2c = 0;
  piVar6 = piVar7;
  do {
    iVar3 = param_3[4];
    piVar1 = param_3;
    while (iVar3 <= param_1) {
      if (iVar3 == param_1) {
        if (piVar1[5] <= param_2) {
          if (piVar1[5] < param_2) goto LAB_0004625a;
LAB_000462ae:
          piVar5 = (int *)*piVar1;
          piVar2 = piVar1;
          goto LAB_000462b0;
        }
        break;
      }
LAB_0004625a:
      piVar2 = (int *)piVar1[1];
      if (piVar2 == (int *)0x0) goto LAB_000462ae;
      piVar5 = piVar1;
      if ((piVar2[4] <= param_1) && ((piVar2[4] < param_1 || (piVar2[5] < param_2)))) {
        piVar1[1] = *piVar2;
        *piVar2 = (int)piVar1;
        if (piVar2[1] == 0) {
          goto LAB_000462b0;
        }
        piVar5 = piVar2;
      }
      piVar7[1] = (int)piVar5;
      piVar1 = (int *)piVar5[1];
      piVar7 = piVar5;
      iVar3 = piVar1[4];
    }
    piVar4 = (int *)*piVar1;
    piVar2 = piVar1;
    piVar5 = (int *)0x0;
    if (piVar4 == (int *)0x0) goto LAB_000462b0;
    if ((param_1 < piVar4[4]) || ((piVar4[4] == param_1 && (param_2 < piVar4[5])))) {
      *piVar1 = piVar4[1];
      piVar4[1] = (int)piVar1;
      piVar1 = piVar4;
      if (*piVar4 == 0) {
        piVar2 = piVar4;
        piVar5 = (int *)0x0;
LAB_000462b0:
        piVar7[1] = (int)piVar5;
        *piVar6 = piVar2[1];
        *piVar2 = local_28;
        piVar2[1] = local_2c;
        return piVar2;
      }
    }
    *piVar6 = (int)piVar1;
    param_3 = (int *)*piVar1;
    piVar6 = piVar1;
  } while( true );
}
