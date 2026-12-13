// 功能：功能未能确认；引用 0x200004b8；检查 param_1 == 0x14。
// 名称：FUN_0803c2ec
// 地址：0x803c2ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0803c2ec(int param_1)

{
  undefined1 uVar1;

  if (param_1 == 0x14) {
    uVar1 = DAT_200004b8;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
