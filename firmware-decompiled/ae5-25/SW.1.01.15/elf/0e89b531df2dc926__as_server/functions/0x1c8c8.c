// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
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
