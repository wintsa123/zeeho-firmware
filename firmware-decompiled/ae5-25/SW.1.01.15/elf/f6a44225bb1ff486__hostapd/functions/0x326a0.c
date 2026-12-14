// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_000321a0、FUN_00032180、FUN_00032538、FUN_0003247e，操作全局量 DAT_000d0234，根据条件分支处理，包含循环遍历。
// 名称：FUN_000326a0
// 地址：0x326a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000326a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];

  puVar2 = DAT_000d0234;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_000d0234) {
      return 0xffffffff;
    }
    if (((puVar2[6] == param_3) && (puVar2[4] == param_4)) && (puVar2[5] == param_5)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  local_30 = param_1;
  uStack_2c = param_2;
  FUN_00033fae(auStack_38);
  FUN_000321a0(puVar2 + 2,auStack_38,auStack_28);
  iVar1 = FUN_00032180(auStack_28,&local_30);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00032538(param_3,param_4,param_5);
  FUN_0003247e(param_1,param_2,param_3,param_4,param_5);
  return 1;
}
