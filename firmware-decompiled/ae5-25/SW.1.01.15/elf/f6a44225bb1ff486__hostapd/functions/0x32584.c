// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_00032180、FUN_000321a0、FUN_0003221a，操作全局量 DAT_000d0234，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032584
// 地址：0x32584
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00032584(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iStack_28;
  int iStack_24;
  int iStack_20;

  iStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  FUN_00033fae(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_000d0234;
  puVar3 = (undefined4 *)*DAT_000d0234;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_000d0234) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_00032180(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_000321a0(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_0003221a(puVar2);
  return 1;
}
