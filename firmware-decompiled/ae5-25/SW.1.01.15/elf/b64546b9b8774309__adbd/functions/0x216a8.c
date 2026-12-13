// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000216a8
// 地址：0x216a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000216a8(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(6,0xa2,0x9f,"evp_lib.c",0x10a);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
