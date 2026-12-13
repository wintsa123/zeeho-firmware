// 功能：功能未能确认；函数体调用了 FUN_00029df8、FUN_00020326。
// 名称：FUN_000645ec
// 地址：0x645ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000645ec(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x20,"ec_key.c",0x49);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x10,0xb6,0x41,"ec_key.c",0x4c);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 4;
    puVar1[6] = 1;
    puVar1[7] = 0;
  }
  return puVar1;
}
