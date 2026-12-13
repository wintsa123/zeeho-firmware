// 功能：功能未能确认；可见对 cJSON_CreateArray、VectorSignedToFloat 的调用。
// 名称：cJSON_CreateIntArray
// 地址：0x43cac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int cJSON_CreateIntArray(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  undefined8 uVar6;

  iVar2 = cJSON_CreateArray();
  if (iVar2 == 0 || param_2 < 1) {
    return iVar2;
  }
  param_1 = param_1 + -4;
  iVar4 = 0;
  piVar5 = (int *)0x0;
  do {
    puVar1 = (undefined4 *)(param_1 + 4);
    param_1 = param_1 + 4;
    uVar6 = VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
    piVar3 = (int *)cJSON_CreateNumber((int)uVar6);
    if (iVar4 == 0) {
      iVar4 = 1;
      *(int **)(iVar2 + 8) = piVar3;
      if (param_2 == 1) {
        return iVar2;
      }
    }
    else {
      iVar4 = iVar4 + 1;
      *piVar5 = (int)piVar3;
      piVar3[1] = (int)piVar5;
      if (param_2 <= iVar4) {
        return iVar2;
      }
    }
    piVar5 = piVar3;
  } while( true );
}
