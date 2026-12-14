// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0001bb08、FUN_0001c5b4、FUN_0003a7c0、msg，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001cb40
// 地址：0x1cb40
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001cb40(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8c));
  iVar1 = FUN_0001bb08(param_1,param_2);
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x80);
    if ((piVar2 == (int *)0x0) || (piVar2 != (int *)*param_2)) {
      uVar3 = FUN_0001c5b4(param_1,param_2[1]);
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                   "processMessage",0x1fb,"drop msg(%s/%d)@0x%x mActiveTrackEntity=0x%x\n",uVar3,
                   param_2[1],*param_2,*(undefined4 *)(param_1 + 0x80));
    }
    else {
      iVar1 = param_2[1];
      if (iVar1 == 2) {
        uVar3 = (**(code **)(*piVar2 + 8))();
        FUN_00038aa8(param_2[2],param_1 + 0xec,uVar3);
        uVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 8))();
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x20b,"%s\'s volume=%fdb\n",uVar3);
        FUN_0001ca9c(param_2[2],param_1);
      }
      else if (iVar1 == 3) {
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x211,"flush\n");
        if ((*(int *)(param_1 + 0x80) != 0) && (*(int *)(param_1 + 0x80) == *param_2)) {
          pcVar4 = *(code **)(**(int **)(param_1 + 0x70) + 0x4c);
          if (pcVar4 != (code *)&LAB_0001e1f4_1) {
            (*pcVar4)();
          }
          FUN_0001c338(param_1,1);
        }
      }
      else if (iVar1 == 1) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x38))
                          (*(int **)(param_1 + 0x70),param_2[2],param_2[3]);
        if (iVar1 < 0) {
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                       "processMessage",0x204,"write failed\n");
        }
      }
      else {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                     "processMessage",0x21b,"unknown msg(%d)\n",param_2);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8c));
  return;
}
