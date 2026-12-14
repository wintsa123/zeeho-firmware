// 功能：实现 cJSON_CreateIntArray：初始化、分配或创建对象并建立所需关联；调用 cJSON_CreateArray、VectorSignedToFloat、cJSON_CreateNumber、__stack_chk_fail，操作全局量 LAB_002be0d6，根据条件分支处理，包含循环遍历。
// 名称：cJSON_CreateIntArray
// 地址：0x2be078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateIntArray(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint in_fpscr;
  undefined8 uVar8;

  iVar2 = __stack_chk_guard;
  iVar3 = cJSON_CreateArray();
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = param_2;
  }
  if ((iVar3 != 0 && param_2 != 0) && -1 < iVar1) {
    piVar6 = (int *)0x0;
    puVar5 = (undefined4 *)(param_1 + -4);
    piVar7 = piVar6;
    do {
      while( true ) {
        puVar5 = puVar5 + 1;
        uVar8 = VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
        piVar4 = (int *)cJSON_CreateNumber((int)uVar8);
        if (piVar6 == (int *)0x0) break;
        piVar6 = (int *)((int)piVar6 + 1);
        *piVar7 = (int)piVar4;
        piVar4[1] = (int)piVar7;
        piVar7 = piVar4;
        if (param_2 <= (int)piVar6) goto LAB_002be0d6;
      }
      piVar6 = (int *)0x1;
      *(int **)(iVar3 + 8) = piVar4;
      piVar7 = piVar4;
    } while (1 < param_2);
  }
LAB_002be0d6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
