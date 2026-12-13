// 功能：功能未能确认；可见对 gckOS_FreeMemory、gckOS_DeleteMutex 的调用。
// 名称：gckHEAP_Destroy
// 地址：0xc0578ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHEAP_Destroy(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
    gckOS_FreeMemory(*(undefined4 *)(param_1 + 4));
    puVar1 = *(undefined4 **)(param_1 + 0x10);
  }
  gckOS_DeleteMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  gckOS_FreeMemory(*(undefined4 *)(param_1 + 4),param_1);
  return 0;
}
