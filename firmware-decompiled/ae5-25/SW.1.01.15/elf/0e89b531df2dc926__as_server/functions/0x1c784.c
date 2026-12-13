// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001c784
// 地址：0x1c784
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c784(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  piVar1 = *(int **)(param_1 + 0x70);
  local_18 = 1;
  local_14 = param_2;
  if (param_2 == 0) {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x4000,&local_18);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x404,"select source of main audio failed\n");
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x30))(piVar1,0x4004,&local_14,4);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x3ff,"stop main audio failed\n");
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4000,&local_18);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x404,"select source of main audio failed\n");
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4003,&local_14,4);
    if (iVar2 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x40a,"play main audio failed\n");
      return;
    }
  }
  return;
}
