// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_00025408、FUN_000253e8、FUN_000257a0、FUN_000256e6，操作全局量 DAT_001724a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025908
// 地址：0x25908
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00025908(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];

  puVar2 = DAT_001724a4;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_001724a4) {
      return 0xffffffff;
    }
    if (((puVar2[6] == param_3) && (puVar2[4] == param_4)) && (puVar2[5] == param_5)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  local_30 = param_1;
  uStack_2c = param_2;
  FUN_00024f92(auStack_38);
  FUN_00025408(puVar2 + 2,auStack_38,auStack_28);
  iVar1 = FUN_000253e8(auStack_28,&local_30);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000257a0(param_3,param_4,param_5);
  FUN_000256e6(param_1,param_2,param_3,param_4,param_5);
  return 1;
}
