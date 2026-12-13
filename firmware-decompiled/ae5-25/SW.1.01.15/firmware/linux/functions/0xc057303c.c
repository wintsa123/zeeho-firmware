// 功能：功能未能确认；可见对 gckOS_Allocate、__mutex_init 的调用。
// 名称：gckFENCE_Create
// 地址：0xc057303c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckFENCE_Create(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puStack_20;
  undefined4 auStack_1c [2];

  puStack_20 = (undefined4 *)0x0;
  auStack_1c[0] = 0x1000;
  iVar2 = gckOS_Allocate(param_1,0x10,&puStack_20);
  if (-1 < iVar2) {
    if (puStack_20 == (undefined4 *)&DAT_fffffff4) {
      return -1;
    }
    iVar2 = gckOS_Allocate(param_1,0xc);
    if (iVar2 == 0) {
      __mutex_init(puStack_20[3],"*(struct mutex **)(gctPOINTER *)&fence->mutex",&DAT_c0849760);
    }
    else if (iVar2 < 0) goto LAB_c0573072;
    iVar2 = gckOS_AllocateNonPagedMemory(param_1,0,auStack_1c,puStack_20,puStack_20 + 1);
    if ((-1 < iVar2) &&
       (iVar2 = gckHARDWARE_ConvertLogical
                          (*(undefined4 *)(param_2 + 0xc),puStack_20[1],0,puStack_20 + 2),
       -1 < iVar2)) {
      *param_3 = puStack_20;
      return 0;
    }
  }
LAB_c0573072:
  puVar1 = puStack_20;
  if (puStack_20 != (undefined4 *)0x0) {
    if (puStack_20[3] != 0) {
      gckOS_DeleteMutex(param_1);
    }
    if (puVar1[1] != 0) {
      gckOS_FreeNonPagedMemory(param_1,0x1000,*puVar1);
    }
    gckOS_Free(param_1,puVar1);
  }
  return iVar2;
}
