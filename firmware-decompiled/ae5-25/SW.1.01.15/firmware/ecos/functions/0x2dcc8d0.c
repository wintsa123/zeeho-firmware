// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dcc880，使用字符串 "LiveSync_SyncHandler "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc8d0
// 地址：0x2dcc8d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc8d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_a1;
  undefined8 uVar1;

  FUN_ram_02e6869e("LiveSync_SyncHandler\n");
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x544) == 1) {
    uVar1 = FUN_ram_02dcc880(param_1,extraout_a1,param_3,param_4);
    if ((int)uVar1 == 0) {
      FUN_ram_02e6869e("[live sync] Set Stc:%lld\n",(int)((ulonglong)uVar1 >> 0x20),param_3,param_4)
      ;
      *(undefined4 *)(param_1 + 0x544) = 0;
    }
  }
  return 0;
}
