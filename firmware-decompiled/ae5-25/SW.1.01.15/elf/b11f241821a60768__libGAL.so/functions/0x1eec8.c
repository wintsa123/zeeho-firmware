// 功能：功能未能确认；可见对 gcoOS_FreeMemory、gcoOS_DeleteMutex 的调用。
// 名称：FUN_0001eec8
// 地址：0x1eec8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eec8(int param_1)

{
  undefined4 *puVar1;

  DAT_00055524 = DAT_00055524 + 1;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = *puVar1;
    gcoOS_FreeMemory(0);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
  }
  gcoOS_DeleteMutex(0,*(undefined4 *)(param_1 + 4));
  gcoOS_FreeMemory(0,param_1);
  DAT_00055524 = DAT_00055524 + 1;
  return 0;
}
