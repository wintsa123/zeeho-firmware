// 功能：功能未能确认；函数体调用了 FUN_000342d6。
// 名称：FUN_0006fb20
// 地址：0x6fb20
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006fb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000342d6(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0xe] = param_1;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
  }
  return;
}
