// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、FUN_000368d0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00036b68
// 地址：0x36b68
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00036b68(undefined4 *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*param_3 != param_1[0x49]) {
    *param_3 = param_1[0x49];
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0x9f,
                 "Buffer be reInit or reset,getPop agin\n");
    return 8;
  }
  if ((param_1[0x41] == -1) || (param_1[0x49] == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xa5,
                 "Buffer has been Destory\n");
    return 9;
  }
  if (((uint)param_1[0x42] < param_2) || ((uint)param_1[0x45] < param_2)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xab,
                 "update user size over flow\n");
    FUN_000368d0(param_1);
    return 7;
  }
  uVar1 = param_1[0x44];
  uVar3 = param_1[0x42];
  param_1[0x44] = param_1[0x44] + param_2;
  if (param_1[0x44] == param_1[0x41]) {
    uVar2 = 5;
    param_1[0x44] = 0;
  }
  else {
    uVar2 = 6;
  }
  param_1[0x42] = param_1[0x42] - param_2;
  if ((int)param_1[0x43] < (int)param_1[0x44]) {
    param_1[0x46] = param_1[0x44] - param_1[0x43];
    param_1[0x45] = param_1[0x41] - param_1[0x44];
  }
  else {
    param_1[0x46] = param_1[0x41] - param_1[0x43];
    param_1[0x45] = param_1[0x43] - param_1[0x44];
  }
  if ((((param_1[0x46] == 0) && (param_1[0x41] != param_1[0x42])) ||
      ((param_1[0x45] == 0 && (param_1[0x42] != 0)))) ||
     (((uint)param_1[0x42] < (uint)param_1[0x45] ||
      ((uint)(param_1[0x41] - param_1[0x42]) < (uint)param_1[0x46])))) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateUser",0xc6,
                 "Id:%d name:%s mUser=%d mServer=%d mTotalSize=%d mUsedSize=%d mAvailFreeSize=%d  mAvailUsedSize=%d bufsize=%d oldUser=%d oldUsedSize=%d\n"
                 ,*param_1,param_1 + 1,param_1[0x44],param_1[0x43],param_1[0x41],param_1[0x42],
                 param_1[0x46],param_1[0x45],param_2,uVar1,uVar3);
  }
  return uVar2;
}
