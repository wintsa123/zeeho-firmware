// 功能：功能未能确认；函数体调用了 FUN_001af000。
// 名称：FUN_001aa208
// 地址：0x1aa208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001aa208(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = &DAT_003181dc;
  puVar3 = (undefined4 *)&UNK_00322adc;
  do {
    iVar1 = FUN_001af000(*puVar2,param_1);
    if (iVar1 != 0) {
      return puVar2;
    }
    puVar3 = puVar3 + 1;
    puVar2 = (undefined4 *)*puVar3;
  } while (puVar2 != (undefined4 *)0x0);
  return (undefined4 *)0x0;
}
