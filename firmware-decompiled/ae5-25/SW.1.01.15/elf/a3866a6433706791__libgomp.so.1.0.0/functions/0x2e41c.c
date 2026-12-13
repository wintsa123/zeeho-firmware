// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0002e41c
// 地址：0x2e41c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e41c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  if (*param_1 != 0) {
    puVar1 = (undefined4 *)FUN_0002e31c();
    piVar3 = (int *)*puVar1;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == *param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Duplicate node");
      }
      if (*piVar3 < *param_2) {
        iVar2 = piVar3[4];
        param_2[3] = (int)piVar3;
        param_2[4] = iVar2;
        piVar3[4] = 0;
        *param_1 = (int)param_2;
        return;
      }
      param_2[3] = piVar3[3];
      param_2[4] = (int)piVar3;
      piVar3[3] = 0;
      *param_1 = (int)param_2;
      return;
    }
  }
  param_2[3] = 0;
  param_2[4] = 0;
  *param_1 = (int)param_2;
  return;
}
