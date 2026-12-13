// 功能：功能未能确认；函数体调用了 FUN_080325b4、FUN_08019060。
// 名称：FUN_0801424a
// 地址：0x801424a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801424a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_080325b4();
  if (iVar1 == 0) {
    local_11 = FUN_08019060(param_1,param_4,param_3,500);
  }
  return local_11;
}
