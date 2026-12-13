// 功能：功能未能确认；函数体调用了 FUN_0009f8f8、FUN_0002bf8a。
// 名称：FUN_0009f972
// 地址：0x9f972
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009f972(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_0009f8f8();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0002bf8a(0x15);
    *puVar1 = uVar2;
    FUN_0009fe2e(puVar1,0);
  }
  return puVar1;
}
