// 功能：功能未能确认；可见调用方 plist_new_dict。
// 名称：FUN_00018254
// 地址：0x18254
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018254(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int param1;

  puVar1 = malloc(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    if ((param_1 != 0) && (param1 = FUN_0001821c(param_1,puVar1), param1 < 0)) {
      printf("ERROR: %d \"Unable to attach nodes\"\n",param1);
      FUN_000181e4(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
