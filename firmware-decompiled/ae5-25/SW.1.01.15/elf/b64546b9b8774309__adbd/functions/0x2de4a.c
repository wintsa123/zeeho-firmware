// 功能：功能未能确认；函数体调用了 FUN_00029df8、FUN_00020326。
// 名称：FUN_0002de4a
// 地址：0x2de4a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002de4a(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x14,"bn_lib.c",0x12e);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(3,0x71,0x41,"bn_lib.c",0x130);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[4] = 1;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
  }
  return puVar1;
}
