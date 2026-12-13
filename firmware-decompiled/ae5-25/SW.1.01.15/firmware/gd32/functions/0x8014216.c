// 功能：功能未能确认；检查 iVar1 == 0；调用 0x80325b4、0x801910c；调用方含 0x8013320、0x801390c。
// 名称：FUN_08014216
// 地址：0x8014216
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08014216(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_080325b4();
  if (iVar1 == 0) {
    local_11 = FUN_0801910c(param_1,param_4,param_3,500);
  }
  return local_11;
}
