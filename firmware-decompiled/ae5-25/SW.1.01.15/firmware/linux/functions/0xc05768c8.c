// 功能：功能未能确认；可见对 gckOS_StopTimer、gckOS_DestroyTimer 的调用。
// 名称：gckEVENT_Destroy
// 地址：0xc05768c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckEVENT_Destroy(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (param_1[0x113] != 0) {
    gckOS_StopTimer(param_1[1]);
    gckOS_DestroyTimer(param_1[1],param_1[0x113]);
  }
  gckOS_DeleteMutex(param_1[1],param_1[7]);
  puVar1 = (undefined4 *)param_1[0xf3];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[0xf3] = *puVar1;
    gckOS_Free(param_1[1]);
    puVar1 = (undefined4 *)param_1[0xf3];
  }
  gckOS_DeleteMutex(param_1[1],param_1[0xf5]);
  iVar3 = param_1[0xf6];
  while (iVar3 != 0) {
    while( true ) {
      puVar1 = *(undefined4 **)(iVar3 + 0xc);
      iVar2 = iVar3;
      if (puVar1 != (undefined4 *)0x0) {
        do {
          *(undefined4 *)(iVar3 + 0xc) = *puVar1;
          gckOS_Free(param_1[1]);
          puVar1 = *(undefined4 **)(iVar3 + 0xc);
        } while (puVar1 != (undefined4 *)0x0);
        iVar2 = param_1[0xf6];
      }
      if (param_1[0xf7] == iVar2) break;
      param_1[0xf6] = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar3 + 0x14) = param_1[0xf8];
      param_1[0xf8] = iVar3;
      iVar3 = param_1[0xf6];
      if (iVar3 == 0) goto LAB_c0576950;
    }
    param_1[0xf6] = 0;
    param_1[0xf7] = 0;
    *(undefined4 *)(iVar3 + 0x14) = param_1[0xf8];
    param_1[0xf8] = iVar3;
    iVar3 = param_1[0xf6];
  }
LAB_c0576950:
  gckOS_DeleteMutex(param_1[1],param_1[0x112]);
  gckOS_AtomDestroy(param_1[1],param_1[0xf1]);
  gckOS_AtomDestroy(param_1[1],param_1[0x114]);
  *param_1 = 0;
  gckOS_Free(param_1[1],param_1);
  return 0;
}
