// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d5533e
// 地址：0x2d5533e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5533e(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = FUN_ram_02d50f68();
  if (param_1 == (undefined2 *)0x0) {
    return 0xfffffffe;
  }
  if ((iVar2 == 0) || (*(int *)(iVar2 + 100) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar2 + 100),0xffffffff);
  puVar3 = (undefined2 *)(iVar2 + 0x10);
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined2 *)(iVar2 + 0x30));
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 100));
  return 0;
}
