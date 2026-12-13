// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckCOMMAND_Construct
// 地址：0xc0573424
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Construct(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puStack_28;
  undefined4 uStack_24;

  puStack_28 = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return -1;
  }
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar3 = gckOS_Allocate(uVar4,0x8b0,&puStack_28);
  puVar2 = puStack_28;
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = gckOS_ZeroMemory(puStack_28,0x8b0);
  if (-1 < iVar3) {
    puVar2[1] = param_1;
    *puVar2 = 0x20444d43;
    puVar2[2] = uVar4;
    iVar3 = gckHARDWARE_QueryCommandBuffer
                      (*(undefined4 *)(param_1 + 0xc),puVar2 + 0x21,puVar2 + 0x22,puVar2 + 0x23);
    if (-1 < iVar3) {
      if (puVar2 == (undefined4 *)0xffffffd8) {
        return -1;
      }
      iVar3 = gckOS_Allocate(uVar4,0xc);
      if (iVar3 == 0) {
        __mutex_init(puVar2[10],"*(struct mutex **)&command->mutexQueue",&DAT_c0849760);
      }
      else if (iVar3 < 0) goto LAB_c05734c6;
      if (puVar2 == (undefined4 *)0xffffffd4) {
        return -1;
      }
      iVar3 = gckOS_Allocate(uVar4,0xc);
      if (iVar3 == 0) {
        __mutex_init(puVar2[0xb],"*(struct mutex **)&command->mutexContext",&DAT_c0849760);
      }
      else if (iVar3 < 0) goto LAB_c05734c6;
      if (puVar2 == (undefined4 *)0xffffffd0) {
        return -1;
      }
      iVar3 = gckOS_Allocate(uVar4,0xc);
      if (iVar3 == 0) {
        __mutex_init(puVar2[0xc],"*(struct mutex **)&command->mutexContextSeq",&DAT_c0849760);
      }
      else if (iVar3 < 0) goto LAB_c05734c6;
      iVar3 = gckOS_CreateSemaphore(uVar4,puVar2 + 0xd);
      if (((-1 < iVar3) && (iVar3 = gckOS_AtomConstruct(uVar4,puVar2 + 0x24), -1 < iVar3)) &&
         (iVar3 = gckOS_GetPageSize(uVar4,&uStack_24), -1 < iVar3)) {
        puVar2[3] = uStack_24;
        iVar3 = gckOS_GetProcessID(puVar2 + 0x25);
        if (-1 < iVar3) {
          puVar5 = puVar2 + 0xf;
          puVar2[4] = 0xffffffff;
          do {
            iVar3 = gckOS_AllocateNonPagedMemory(uVar4,0,&uStack_24,puVar5,puVar5 + 1);
            if (iVar3 < 0) goto LAB_c05734c6;
            iVar3 = gckHARDWARE_ConvertLogical
                              (*(undefined4 *)(param_1 + 0xc),puVar5[1],0,puVar5 + 2);
            if ((iVar3 < 0) || (iVar3 = gckOS_CreateSignal(uVar4,0,puVar5 + -1), iVar3 < 0))
            goto LAB_c05734c6;
            puVar1 = puVar5 + -1;
            puVar5 = puVar5 + 4;
            iVar3 = gckOS_Signal(uVar4,*puVar1,1);
            if (iVar3 < 0) goto LAB_c05734c6;
          } while (puVar2 + 0x17 != puVar5);
          iVar3 = gckFENCE_Create(uVar4,param_1,puVar2 + 0x22a);
          if (-1 < iVar3) {
            puVar2[0x1a] = 0xffffffff;
            puVar2[0x1b] = 0;
            puVar2[0x17] = 0;
            puVar2[5] = 0;
            puVar2[0x26] = 0;
            puVar2[0x228] = 0;
            puVar2[0x227] = 0;
            puVar2[0x229] = 0;
            puVar2[6] = 1;
            puVar2[8] = 0;
            puVar2[9] = 0;
            *param_2 = puVar2;
            return 0;
          }
        }
      }
    }
  }
LAB_c05734c6:
  if (puVar2 != (undefined4 *)0x0) {
    gckCOMMAND_Destroy(puVar2);
  }
  return iVar3;
}
