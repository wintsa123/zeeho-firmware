// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 PTR_FUN_000241f0_1_00057588，根据条件分支处理。
// 名称：FUN_0002441c
// 地址：0x2441c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002441c(undefined4 *param_1,int *param_2)

{
  int iVar1;

  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_000241f0_1_00057588;
  param_1[1] = &PTR_LAB_00024260_1_000575a4;
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x17,"NULL != pDriver\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  iVar1 = *param_2;
  param_1[4] = 48000;
  iVar1 = (**(code **)(iVar1 + 0x30))(param_2,0x6000,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x1b,"init apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],0x6003,0);
  if (iVar1 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
                 "ServerFifoSetting",0x1f,"reset apt failed\n");
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0x30))((int *)param_1[3],0x6001,0);
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerFifoSetting.cpp",
               "ServerFifoSetting",0x23,"enable apt failed\n");
  return param_1;
}
