// 功能：功能未能确认；可见对 gckOS_Free、gckOS_DeleteMutex 的调用。
// 名称：gckVIDMEM_Destroy
// 地址：0xc057a594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckVIDMEM_Destroy(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = param_1;
  do {
    iVar2 = puVar3[0x12];
    if (puVar3[0x12] == 0) break;
    while (*(int *)(iVar2 + 0x18) != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      gckOS_Free(param_1[1],iVar2,param_3,*(int *)(iVar2 + 0x18),param_4);
      iVar2 = iVar1;
      param_3 = extraout_r2;
    }
    puVar3 = puVar3 + 0x15;
  } while (param_1 + 0xa8 != puVar3);
  gckOS_DeleteMutex(param_1[1],param_1[0xba]);
  *param_1 = 0;
  gckOS_Free(param_1[1],param_1);
  return 0;
}
