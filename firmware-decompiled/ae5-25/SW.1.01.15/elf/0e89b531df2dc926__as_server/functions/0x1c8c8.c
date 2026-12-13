// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_0001c8c8
// 地址：0x1c8c8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c8c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_1c = param_3;
  local_18 = param_1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0x70) + 0x30))
                    (*(int **)(param_2 + 0x70),0x500a,&local_1c);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvStreamVolume_nonlock",0x417,"stream volume failed\n");
  return;
}
