// 功能：功能未能确认；函数体调用了 FUN_0008b8ec。
// 名称：FUN_000701b4
// 地址：0x701b4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000701b4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_000a4274;
  do {
    puVar2 = (undefined4 *)*puVar3;
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0008b8ec(*puVar2,param_1);
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0);
  return puVar2;
}
