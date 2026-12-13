// 功能：功能未能确认；可见对 cJSON_Delete 的调用。
// 名称：cJSON_ReplaceItemViaPointer
// 地址：0x5761b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_ReplaceItemViaPointer(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;

  if ((((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) || (param_3 == (int *)0x0)) ||
     (param_2 == (int *)0x0)) {
    uVar1 = 0;
  }
  else if (param_3 == param_2) {
    uVar1 = 1;
  }
  else {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    if (*param_3 != 0) {
      *(int **)(*param_3 + 4) = param_3;
    }
    if (param_2 == *(int **)(param_1 + 8)) {
      if (*(int *)(*(int *)(param_1 + 8) + 4) == *(int *)(param_1 + 8)) {
        param_3[1] = (int)param_3;
      }
      *(int **)(param_1 + 8) = param_3;
    }
    else {
      if (param_3[1] != 0) {
        *(int **)param_3[1] = param_3;
      }
      if (*param_3 == 0) {
        *(int **)(*(int *)(param_1 + 8) + 4) = param_3;
      }
    }
    *param_2 = 0;
    param_2[1] = 0;
    cJSON_Delete(param_2);
    uVar1 = 1;
  }
  return uVar1;
}
