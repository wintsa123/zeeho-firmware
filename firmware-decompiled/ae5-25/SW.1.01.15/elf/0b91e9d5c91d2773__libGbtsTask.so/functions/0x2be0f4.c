// 功能：实现 cJSON_CreateFloatArray：初始化、分配或创建对象并建立所需关联；调用 cJSON_CreateArray、cJSON_CreateNumber、__stack_chk_fail，操作全局量 LAB_002be14c，根据条件分支处理，包含循环遍历。
// 名称：cJSON_CreateFloatArray
// 地址：0x2be0f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cJSON_CreateFloatArray(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;

  iVar2 = __stack_chk_guard;
  iVar3 = cJSON_CreateArray();
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = param_2;
  }
  if ((iVar3 != 0 && param_2 != 0) && -1 < iVar1) {
    piVar5 = (int *)0x0;
    piVar6 = piVar5;
    do {
      while( true ) {
        fVar7 = *param_1;
        param_1 = param_1 + 1;
        piVar4 = (int *)cJSON_CreateNumber(SUB84((double)fVar7,0));
        if (piVar5 == (int *)0x0) break;
        piVar5 = (int *)((int)piVar5 + 1);
        *piVar6 = (int)piVar4;
        piVar4[1] = (int)piVar6;
        piVar6 = piVar4;
        if (param_2 <= (int)piVar5) goto LAB_002be14c;
      }
      piVar5 = (int *)0x1;
      *(int **)(iVar3 + 8) = piVar4;
      piVar6 = piVar4;
    } while (1 < param_2);
  }
LAB_002be14c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
