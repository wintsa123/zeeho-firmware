// 功能：功能未能确认；可见将 param_4 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_001af54c
// 地址：0x1af54c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af54c(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[3];
  *param_4 = param_3;
  if (iVar3 == 0) {
    *param_1 = (int)param_4;
    param_4[1] = 0;
    param_4[2] = 0;
    param_1[3] = 1;
    param_1[1] = (int)param_4;
    return;
  }
  if (param_2 == 0) {
    iVar2 = *param_1;
    param_4[1] = 0;
    param_4[2] = iVar2;
    *(undefined4 **)(iVar2 + 4) = param_4;
    param_1[3] = iVar3 + 1;
    *param_1 = (int)param_4;
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  param_4[1] = param_2;
  param_4[2] = uVar1;
  if (*(int *)(param_2 + 8) == 0) {
    param_1[1] = (int)param_4;
  }
  else {
    *(undefined4 **)(*(int *)(param_2 + 8) + 4) = param_4;
  }
  *(undefined4 **)(param_2 + 8) = param_4;
  param_1[3] = iVar3 + 1;
  return;
}
