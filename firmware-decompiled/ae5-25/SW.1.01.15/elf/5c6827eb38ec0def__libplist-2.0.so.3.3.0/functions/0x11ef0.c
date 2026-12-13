// 功能：功能未能确认；可见调用方 plist_to_bin。
// 名称：FUN_00011ef0
// 地址：0x11ef0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  pvVar1 = malloc(0x4010);
  puVar2 = (undefined4 *)((int)pvVar1 + -4);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined4 *)((int)pvVar1 + 0x3ffc));
  *(undefined4 *)((int)pvVar1 + 0x4000) = 0;
  *(undefined4 *)((int)pvVar1 + 0x4004) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x4008) = param_2;
  *(undefined4 *)((int)pvVar1 + 0x400c) = param_3;
  return;
}
