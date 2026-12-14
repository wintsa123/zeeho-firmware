// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c97c、FUN_0003a7c0、FUN_0002b990、track，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002f3dc
// 地址：0x2f3dc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_0002f3dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    iVar1 = FUN_0002c97c(*(undefined4 *)(param_1 + 4),param_4,param_5);
    if (iVar1 != 0) {
      *param_5 = 0x42;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "loadByStreamType",0x46,"[%s]use default volume:%u\n",param_4,0x42);
      return 0;
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_0002b990(*(undefined4 *)(param_1 + 4),param_2,param_3,param_5);
    if (iVar1 != 0) {
      *param_5 = 0x42;
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                   "loadByTrackName",0x3d,"Use default track(%s) volume:%u\n",param_3,0x42);
      return 0;
    }
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003fc94,
                 0x2d,"Invalid mVolumeStrategy:%d\n",iVar1);
    *param_5 = 0x42;
  }
  return 0;
}
