// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_0003a918、FUN_0003b548、FUN_00036f78、FUN_00037070，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00030354
// 地址：0x30354
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00030354(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_110 [256];

  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x297
                 ,"size is 0\n");
    return 0xfffff450;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x29d
                 ,"bad called sequence\n");
    return 0xffffd8f1;
  }
  if (param_3 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    if (*(int *)(param_1 + 0x7c) << 0x1b < 0) {
      uVar4 = FUN_0003a918();
      pcVar5 = "client track:%d-%d";
    }
    else if (*(int *)(param_1 + 0x7c) << 0x1a < 0) {
      uVar4 = FUN_0003a918();
      pcVar5 = "client record:%d-%d";
    }
    else {
      uVar4 = FUN_0003a918();
      pcVar5 = "client:%d-%d";
    }
    FUN_0003b548(auStack_110,0xff,pcVar5,uVar3,uVar4);
  }
  if (((*(int *)(param_1 + 0x98) != 0) && (iVar1 = FUN_00036f78(), iVar1 == 0)) &&
     (iVar1 = FUN_00037070(*(undefined4 *)(param_1 + 0x98)), param_2 == iVar1)) {
    uVar3 = FUN_00037070(*(undefined4 *)(param_1 + 0x98));
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x2e9
                 ,"curBufferSize=%d size=%d\n",uVar3,param_2);
    return 0;
  }
  if (*(int *)(param_1 + 0x7c) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",
                   0x2c5,"NULL  != mShareBufferAddr\n");
      goto LAB_00030478;
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(int *)(param_1 + 0x88) = param_2;
    uVar3 = FUN_0003a91c(param_2,param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    iVar1 = FUN_0003ab1c(uVar3,param_2);
  }
  else {
    if (-1 < *(int *)(param_1 + 0x7c) << 0x1e) goto LAB_00030478;
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",
                   0x2d3,"NULL  != mShareBufferAddr\n");
      goto LAB_00030478;
    }
    iVar1 = FUN_0003a8bc(param_2);
  }
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x8c) = iVar1;
    *(int *)(param_1 + 0x90) = param_2;
    pvVar2 = operator_new(0x40);
    FUN_00037984(pvVar2,*(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),0);
    *(void **)(param_1 + 0x94) = pvVar2;
    return 0;
  }
LAB_00030478:
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","initShareMem",0x2e3,
               "alloc for sharemem(%d) failed\n",param_2);
  return 0xfffff833;
}
