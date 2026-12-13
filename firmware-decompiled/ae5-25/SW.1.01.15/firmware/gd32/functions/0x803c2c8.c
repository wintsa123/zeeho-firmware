// 功能：查询两路逻辑输入，二者均有效时继续检查电源请求位图。
// 名称：FUN_0803c2c8
// 地址：0x803c2c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803c2c8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0803c0d8(0x1c);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = FUN_0803c0d8(0x1d), uVar2 = 0, iVar1 != 0)) {
    uVar2 = FUN_0803fa14();
  }
  return uVar2;
}
