// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_0004bc46
// 地址：0x4bc46
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bc46(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0004b872(param_2);
  }
  return uVar1;
}
