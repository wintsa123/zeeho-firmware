// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_0001c184
// 地址：0x1c184
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c184(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "setVolumeGainByCallee",0x444,"malloc memory of msg failed\n");
    uVar2 = 0xfffff830;
  }
  else {
    *puVar1 = param_3;
    puVar1[2] = param_1;
    puVar1[1] = 2;
    puVar1[3] = 0;
    FUN_0001bf78(param_2);
    uVar2 = 0;
  }
  return uVar2;
}
