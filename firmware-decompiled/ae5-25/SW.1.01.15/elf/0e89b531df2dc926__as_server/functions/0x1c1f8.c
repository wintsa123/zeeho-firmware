// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 2 处的操作。
// 名称：FUN_0001c1f8
// 地址：0x1c1f8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c1f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","flush",0x455,
                 "malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = 3;
    *(undefined8 *)(puVar1 + 2) = 0;
    FUN_0001bf78(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
