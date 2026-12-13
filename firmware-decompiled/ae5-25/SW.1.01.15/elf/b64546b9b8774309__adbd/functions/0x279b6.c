// 功能：功能未能确认；函数体调用了 FUN_00029df8、FUN_00020326。
// 名称：FUN_000279b6
// 地址：0x279b6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000279b6(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x10,"asn1_lib.c",0x1a9);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0xd,0x82,0x41,"asn1_lib.c",0x1ac);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = param_1;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return puVar1;
}
