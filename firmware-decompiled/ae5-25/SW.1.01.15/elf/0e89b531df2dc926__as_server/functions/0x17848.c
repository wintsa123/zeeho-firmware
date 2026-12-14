// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00017848
// 地址：0x17848
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00017848(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  int local_1c [2];

  local_20 = 1;
  local_1c[0] = param_2;
  if (param_2 == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4000,&local_20,8);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x26f,"select source of main audio failed\n");
      return;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4004,local_1c,4);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x25f,"stop main audio failed\n");
    }
    piVar2 = *(int **)(param_1 + 0x70);
    if (param_2 - 8U < 5) {
      local_24 = (undefined1)(param_2 - 8U);
      local_23 = 1;
      iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,0x3007,&local_24,3);
      if (iVar1 != 0) {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                     "selectDrvSource_nonlock",0x269,"clear mTrack mix failed\n");
      }
      piVar2 = *(int **)(param_1 + 0x70);
    }
    iVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,0x4000,&local_20,8);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x26f,"select source of main audio failed\n");
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                      (*(int **)(param_1 + 0x70),0x4003,local_1c,4);
    if (iVar1 != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                   "selectDrvSource_nonlock",0x276,"play main audio failed\n");
      return;
    }
  }
  return;
}
