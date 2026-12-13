// 功能：功能未能确认。
// 名称：FUN_00014860
// 地址：0x14860
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014860(int param_1)

{
  undefined4 *puVar1;

  puVar1 = DAT_0002c488;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0002c488) {
      return (undefined4 *)0x0;
    }
    if (puVar1[5] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}
