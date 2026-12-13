// 功能：功能未能确认；函数体调用了 FUN_00010816。
// 名称：FUN_00010df0
// 地址：0x10df0
// 组件：servicemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00010df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00010816(param_1,4,param_3,param_4,param_4);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
