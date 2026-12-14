// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_00037a74、FUN_00037ff4、FUN_0003bccc、exit，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000339e8
// 地址：0x339e8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000339e8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  ulonglong local_20;

  if (*(int *)(param_1 + 0xf4) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",0x1d0,
                 "bad called sequence\n");
    uVar2 = 0xffffd8f1;
  }
  else if (*(int *)(param_1 + 0xf8) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",0x1da,
                 "write ring buffer is NULL!!!\n");
    uVar2 = 0xfffff060;
  }
  else {
    FUN_00037a74();
    uVar2 = 0;
    if (*(char *)(param_1 + 0x48) != '\0') {
      if (*(int *)(param_1 + 0xf4) == 3) {
        if (*(char *)(param_1 + 0x5c) == '\0') {
          local_20 = 0;
          iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
                            (*(int **)(param_1 + 0x10),param_1 + 4,&local_20);
          if (iVar3 != 0) {
            FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                         0x1e8,"get sample count from driver failed\n");
            return 0xfffff060;
          }
          *(undefined1 *)(param_1 + 0x5c) = 1;
          *(uint *)(param_1 + 0x58) = (uint)local_20;
        }
        if ((*(int *)(param_1 + 0x100) != 0) && (*(char *)(param_1 + 0x49) != '\0')) {
          local_20 = local_20 & 0xffffffff00000000;
          uVar2 = FUN_00037ff4(*(undefined4 *)(param_1 + 0xf8),&local_20);
          uVar1 = (uint)local_20;
          if ((uint)local_20 < *(uint *)(param_1 + 0x100)) {
            FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                         0x1fa,"buffering %d to %ld\n",(uint)local_20,*(uint *)(param_1 + 0x100));
            return 0;
          }
          *(undefined1 *)(param_1 + 0x49) = 0;
          uVar5 = FUN_0003bccc(*(undefined4 *)(param_1 + 0xfc));
          FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                       0x1ff,"complete buffering, size:%d addr:0x%x base:0x%x\n",uVar1,uVar2,uVar5);
        }
        piVar4 = *(int **)(param_1 + 0x10);
        if (piVar4 == (int *)0x0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp","setWtPtr",
                       0x202,"NULL != mDriverNotifier\n");
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        (**(code **)(*piVar4 + 8))(piVar4,param_1 + 4,0,param_2);
        return 0;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}
