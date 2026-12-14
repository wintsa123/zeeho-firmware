// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001ca9c
// 地址：0x1ca9c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001ca9c(float param_1,int param_2)

{
  int iVar1;
  double dVar2;
  undefined1 local_20;
  undefined2 local_1f;
  undefined1 local_1d;
  float local_1c;

  dVar2 = (double)param_1;
  local_1d = 0;
  local_1f = 0;
  local_20 = 1;
  local_1c = param_1;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvTrackVolume_nonlock",0x421,"%f dB\n",dVar2);
  iVar1 = (**(code **)(**(int **)(param_2 + 0x70) + 0x30))
                    (*(int **)(param_2 + 0x70),0x4021,&local_20,8);
  if (iVar1 == 0) {
    return;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
               "setDrvTrackVolume_nonlock",0x424,"AUD_DRV_SOURCE_CMD_SET_SOURCE_GAIN failed\n",dVar2
              );
  return;
}
