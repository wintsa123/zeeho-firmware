// 功能：功能未能确认；可见对 gckOS_DestroySignal、gckEVENT_FreeContiguousMemory 的调用。
// 名称：gckCONTEXT_Destroy
// 地址：0xc057b6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckCONTEXT_Destroy(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar5 = param_1[0x15];
  if (iVar5 != 0) {
    iVar1 = iVar5;
    while( true ) {
      iVar4 = *(int *)(iVar1 + 0x24);
      if (iVar5 == iVar4) {
        iVar4 = 0;
      }
      if (*(int *)(iVar1 + 4) != 0) {
        iVar2 = gckOS_DestroySignal(param_1[1]);
        if (iVar2 < 0) {
          return;
        }
        *(undefined4 *)(iVar1 + 4) = 0;
      }
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1[2] + 4) + 0x14);
        if (*(int *)(*(int *)(param_1[2] + 4) + 0xd0) == 0) {
          iVar2 = gckEVENT_FreeContiguousMemory(uVar3,param_1[8],*(undefined4 *)(iVar1 + 8),iVar2,4)
          ;
        }
        else {
          iVar2 = gckEVENT_DestroyVirtualCommandBuffer
                            (uVar3,param_1[8],*(undefined4 *)(iVar1 + 8),iVar2,4);
        }
        if (iVar2 < 0) {
          return;
        }
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      iVar1 = gckOS_Free(param_1[1],iVar1);
      if (iVar1 < 0) {
        return;
      }
      param_1[0x15] = iVar4;
      if (iVar4 == 0) break;
      iVar1 = iVar4;
    }
  }
  iVar5 = param_1[0x17];
  if (iVar5 != 0) {
    do {
      iVar1 = gckOS_Free(param_1[1],*(undefined4 *)(iVar5 + 8));
      *(undefined4 *)(iVar5 + 8) = 0;
      if (iVar1 < 0) {
        return;
      }
      iVar5 = *(int *)(iVar5 + 0xc);
    } while (param_1[0x17] != iVar5);
    iVar5 = gckOS_Free(param_1[1],iVar5);
    param_1[0x17] = 0;
    if (iVar5 < 0) {
      return;
    }
  }
  *param_1 = 0;
  gckOS_Free(param_1[1],param_1);
  return;
}
