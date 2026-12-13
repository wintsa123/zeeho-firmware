// 功能：功能未能确认；函数体调用了 FUN_000134c6、FUN_00013bfc。
// 名称：FUN_00014000
// 地址：0x14000
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00014000(int param_1,int param_2,int param_3,undefined4 *param_4)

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
  FUN_000134c6(&iStack_28);
  *param_4 = 0;
  param_4[1] = 0;
  puVar2 = DAT_0002a1f4;
  puVar3 = (undefined4 *)*DAT_0002a1f4;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_0002a1f4) {
      return 0;
    }
    if (((puVar2[6] == param_1) && (puVar2[4] == param_2)) && (puVar2[5] == param_3)) break;
    puVar2 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  iVar1 = FUN_00013bfc(&iStack_28,puVar2 + 2);
  if (iVar1 != 0) {
    FUN_00013c1c(puVar2 + 2,&iStack_28,param_4);
  }
  FUN_00013c96(puVar2);
  return 1;
}
