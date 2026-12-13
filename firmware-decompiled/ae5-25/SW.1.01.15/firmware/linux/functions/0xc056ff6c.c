// 功能：功能未能确认；可见对 gckOS_Free、gckDEBUGFS_DIR_Deinit 的调用。
// 名称：gckOS_FreeAllocators
// 地址：0xc056ff6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_FreeAllocators(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = *(undefined4 **)(param_1 + 0x50);
  puVar1 = (undefined4 *)*puVar2;
  while ((undefined4 *)(param_1 + 0x50) != puVar2) {
    puVar3 = (undefined4 *)puVar2[1];
    puVar1[1] = puVar3;
    *puVar3 = puVar1;
    *puVar2 = 0x100;
    puVar2[1] = 0x200;
    if ((code *)puVar2[6] != (code *)0x0) {
      (*(code *)puVar2[6])(puVar2 + -4);
    }
    if (((code *)puVar2[8] != (code *)0x0) && (puVar2[7] != 0)) {
      (*(code *)puVar2[8])();
    }
    gckOS_Free(param_1,puVar2 + -4);
    puVar2 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  gckDEBUGFS_DIR_Deinit(param_1 + 0x58);
  return 0;
}
