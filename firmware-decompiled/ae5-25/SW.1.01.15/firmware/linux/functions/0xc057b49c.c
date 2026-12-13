// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckCONTEXT_Construct
// 地址：0xc057b49c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCONTEXT_Construct(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];

  puStack_38 = (undefined4 *)0x0;
  if (param_4 == (undefined4 *)0x0) {
    return -1;
  }
  iVar2 = gckOS_Allocate(param_1,0x27c,&puStack_38);
  puVar1 = puStack_38;
  puVar4 = (undefined4 *)0x0;
  if (-1 < iVar2) {
    iVar2 = gckOS_ZeroMemory(puStack_38,0x27c);
    puVar4 = puVar1;
    if (-1 < iVar2) {
      puVar1[1] = param_1;
      *puVar1 = 0x54585443;
      puVar1[2] = param_2;
      puVar1[0x18] = 1;
      puVar1[0x19] = 1;
      iVar2 = gckHARDWARE_QueryCommandBuffer(param_2,puVar1 + 3,puVar1 + 4,puVar1 + 5);
      if (-1 < iVar2) {
        puVar1[0x10] = 1;
        iVar2 = _InitializeContextBuffer(puVar1);
        if (-1 < iVar2) {
          puVar1[0x16] = puVar1[7] * 0xc;
          if (puVar1[6] != 0) {
            iVar2 = *(int *)(*(int *)(*(int *)(puVar1[2] + 4) + 0x10) + 0x74);
            if (iVar2 == 0) {
              iVar2 = gckOS_Allocate(param_1,puVar1[6] << 3,&puStack_38);
              if (iVar2 < 0) goto LAB_c057b622;
              puVar1[0x14] = puStack_38;
              iVar2 = gckOS_ZeroMemory(puStack_38,puVar1[6] << 3);
              if (iVar2 < 0) goto LAB_c057b622;
              *(undefined4 **)(*(int *)(*(int *)(puVar1[2] + 4) + 0x10) + 0x74) = puStack_38;
            }
            else {
              puVar1[0x14] = iVar2;
            }
          }
          iVar8 = 2;
          while( true ) {
            uStack_30 = puVar1[8];
            iVar2 = gckOS_Allocate(param_1,0x28,&puStack_38);
            puVar5 = puStack_38;
            if (iVar2 < 0) break;
            gckOS_ZeroMemory(puStack_38,0x28);
            if (puVar1[0x15] == 0) {
              puVar5[9] = puVar5;
              puVar1[0x15] = puVar5;
            }
            else {
              puVar5[9] = *(undefined4 *)(puVar1[0x15] + 0x24);
              *(undefined4 **)(puVar1[0x15] + 0x24) = puVar5;
            }
            iVar2 = gckOS_CreateSignal(param_1,0,puVar5 + 1);
            if ((iVar2 < 0) || (iVar2 = gckOS_Signal(param_1,puVar5[1],1), iVar2 < 0)) break;
            if (*(int *)(*(int *)(puVar1[2] + 4) + 0xd0) == 0) {
              iVar2 = gckOS_AllocateContiguous(param_1,0,&uStack_30,puVar5 + 2,&puStack_38);
              if (iVar2 < 0) break;
              iVar2 = gckHARDWARE_ConvertLogical(puVar1[2],puStack_38,0,&iStack_34);
            }
            else {
              iVar2 = gckKERNEL_AllocateVirtualCommandBuffer(*(int *)(puVar1[2] + 4),0);
              if (iVar2 < 0) break;
              iVar2 = gckKERNEL_GetGPUAddress
                                (*(undefined4 *)(puVar1[2] + 4),puStack_38,0,puVar5[2],&iStack_34);
            }
            if (iVar2 < 0) break;
            puVar5[3] = puStack_38;
            puVar5[4] = iStack_34;
            *puVar5 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
            if (puVar1[10] != 0) {
              puVar5[5] = puStack_38 + puVar1[10];
            }
            if (puVar1[0xb] != 0) {
              puVar5[6] = puStack_38 + puVar1[0xb];
            }
            if (puVar1[0xc] != 0) {
              iVar3 = puVar1[9];
              iVar7 = puVar1[0xf];
              puVar5 = puStack_38 + puVar1[0xc];
              iVar6 = iStack_34 + iVar7;
              iVar2 = gckHARDWARE_Link(param_2,0,0,0,auStack_2c,0,0);
              if ((iVar2 < 0) ||
                 (iVar2 = gckHARDWARE_Link(param_2,puVar5,iVar6,iVar3 - iVar7,auStack_2c,0,0),
                 iVar2 < 0)) break;
            }
            if (iVar8 == 1) {
              iVar2 = _InitializeContextBuffer(puVar1);
              if (-1 < iVar2) {
                iVar8 = puVar1[0x15];
                iVar2 = *(int *)(iVar8 + 0x24);
                while( true ) {
                  if (iVar8 == iVar2) {
                    *param_4 = puVar1;
                    return 0;
                  }
                  if (iVar2 == 0) break;
                  gckOS_MemCopy(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar8 + 0xc),puVar1[8])
                  ;
                  iVar2 = *(int *)(iVar2 + 0x24);
                }
                iVar2 = -0x13;
              }
              break;
            }
            iVar8 = 1;
          }
        }
      }
    }
  }
LAB_c057b622:
  _DestroyContext(puVar4);
  return iVar2;
}
