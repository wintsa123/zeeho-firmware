// 功能：实现 cJSON_Duplicate：处理相关业务逻辑；调用 FUN_002bc0b0、FUN_002bc208、cJSON_Delete、__stack_chk_fail，操作全局量 LAB_002be2dc、LAB_002be29e，根据条件分支处理，包含循环遍历。
// 名称：cJSON_Duplicate
// 地址：0x2be254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_Duplicate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (iVar2 = FUN_002bc0b0(), iVar2 == 0)) {
    iVar3 = 0;
    goto LAB_002be2dc;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(iVar2 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  *(undefined4 *)(iVar2 + 0x14) = uVar5;
  *(undefined4 *)(iVar2 + 0x18) = uVar8;
  *(undefined4 *)(iVar2 + 0x1c) = uVar9;
  if (iVar3 == 0) {
LAB_002be29e:
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar3 = FUN_002bc208();
      *(int *)(iVar2 + 0x20) = iVar3;
      if (iVar3 == 0) goto LAB_002be2ec;
    }
    if ((param_2 != 0) && (piVar6 = *(int **)(param_1 + 8), piVar6 != (int *)0x0)) {
      piVar7 = (int *)0x0;
      do {
        while( true ) {
          piVar4 = (int *)cJSON_Duplicate(piVar6,1);
          if (piVar4 == (int *)0x0) goto LAB_002be2ec;
          if (piVar7 != (int *)0x0) break;
          piVar6 = (int *)*piVar6;
          *(int **)(iVar2 + 8) = piVar4;
          piVar7 = piVar4;
          if (piVar6 == (int *)0x0) goto LAB_002be2da;
        }
        *piVar7 = (int)piVar4;
        piVar6 = (int *)*piVar6;
        piVar4[1] = (int)piVar7;
        piVar7 = piVar4;
      } while (piVar6 != (int *)0x0);
    }
LAB_002be2da:
    iVar3 = iVar2;
  }
  else {
    iVar3 = FUN_002bc208();
    *(int *)(iVar2 + 0x10) = iVar3;
    if (iVar3 != 0) goto LAB_002be29e;
LAB_002be2ec:
    iVar3 = 0;
    cJSON_Delete(iVar2);
  }
LAB_002be2dc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
