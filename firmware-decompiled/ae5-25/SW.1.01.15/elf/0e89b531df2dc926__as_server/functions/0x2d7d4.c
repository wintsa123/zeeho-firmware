// 功能：功能未能确认；函数体调用了 FUN_0002c720、FUN_0003a7c0。
// 名称：FUN_0002d7d4
// 地址：0x2d7d4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d7d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (DAT_000584f0 == 1) {
    FUN_0002c720(DAT_00058574);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setVolumeByStreamType",0x2f2,"[%s] volume:%u\n",param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x54))(*(int **)(param_1 + 0x10),param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(*(int **)(param_1 + 0x14),param_2,param_3);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x54))(*(int **)(param_1 + 0x18),param_2,param_3);
    uVar1 = 0;
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",
                 "setVolumeByStreamType",0x2eb,"cur volume strategy[%d], ignore op\n",DAT_000584f0);
    uVar1 = 0xffffdce0;
  }
  return uVar1;
}
