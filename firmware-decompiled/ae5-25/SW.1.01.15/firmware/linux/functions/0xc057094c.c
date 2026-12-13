// 功能：功能未能确认；可见对 gckOS_Broadcast、gckOS_Delay 的调用。
// 名称：gckKERNEL_AllocateLinearMemory
// 地址：0xc057094c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_AllocateLinearMemory
              (int param_1,undefined4 param_2,uint *param_3,int param_4,undefined4 param_5,
              uint param_6,uint param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iStack_40;
  undefined4 uStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (param_4 == 0 || param_3 == (uint *)0x0) {
    return -1;
  }
  param_6 = param_6 & 0xff;
  uVar4 = param_7 & 2;
  uVar3 = *param_3;
  bVar5 = false;
  iStack_40 = param_4;
  if (uVar3 == 5) goto LAB_c0570a42;
LAB_c0570986:
  if (uVar3 < 5 || bVar5) {
    if (uVar3 - 1 < 2) {
      uVar3 = 3;
      iVar2 = 9;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    if (uVar3 == 9) goto LAB_c05709c0;
    if (uVar3 == 7) goto LAB_c05709fc;
    iVar2 = 0;
  }
  if (uVar4 == 0) goto LAB_c0570a4c;
LAB_c057099c:
  if (uVar3 != 3) {
    iVar1 = iVar2;
    goto LAB_c0570a5e;
  }
  iVar1 = iVar2 + -1;
  if (iVar2 == 0) goto LAB_c0570a96;
  iVar2 = iVar2 + -2;
  if (iVar1 < 1) goto LAB_c0570b7a;
LAB_c05709b2:
  uVar3 = iVar2 - 1;
  if (iVar2 < 1) {
    uVar3 = 9;
LAB_c0570a1c:
    do {
      if (iStack_30 != 0) goto LAB_c0570aee;
      if ((param_7 & 1) == 0) goto LAB_c0570b40;
LAB_c0570a28:
      iVar2 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),6);
      if (iVar2 != 0) goto LAB_c0570a68;
      gckOS_Delay(0,1);
      uVar3 = *param_3;
      bVar5 = uVar3 == 5;
      if (!bVar5) goto LAB_c0570986;
LAB_c0570a42:
      iVar2 = 9;
      uVar3 = 6;
      if (uVar4 != 0) goto LAB_c057099c;
LAB_c0570a4c:
      while( true ) {
        while( true ) {
          iVar1 = gckKERNEL_GetVideoMemoryPool(param_1,uVar3,&uStack_34);
          if ((iVar1 == 0) &&
             (iVar1 = gckVIDMEM_AllocateLinear
                                (param_1,uStack_34,param_4,param_5,param_6,*param_3 == 6,&iStack_30)
             , iVar1 == 0)) {
            iStack_40 = *(int *)(iStack_30 + 0x18);
            *(uint *)(iStack_30 + 0x24) = uVar3;
            goto LAB_c0570a1c;
          }
          iVar1 = iVar2;
          if (uVar3 != 3) break;
          uVar3 = 4;
          bVar5 = iVar2 < 1;
          iVar2 = iVar2 + -1;
          if (bVar5) goto LAB_c0570a96;
        }
LAB_c0570a5e:
        if (uVar3 != 4) {
          iVar2 = iVar1;
          if (uVar3 == 6) goto LAB_c05709b2;
          goto LAB_c0570a68;
        }
        iVar2 = iVar1 + -1;
        if (iVar1 < 1) break;
        if (uVar4 != 0) goto LAB_c05709b2;
        uVar3 = 6;
      }
LAB_c0570b7a:
      uVar3 = 6;
    } while( true );
  }
LAB_c05709c0:
  iVar2 = gckVIDMEM_ConstructVirtual(param_1,param_7 | 1,param_4,&iStack_30);
  if (iVar2 == 0) {
    uVar3 = 9;
    iStack_40 = *(int *)(iStack_30 + 0xc);
    *(uint *)(iStack_30 + 0x50) = param_6;
    goto LAB_c0570a1c;
  }
  iVar2 = gckHARDWARE_IsFeatureAvailable(*(undefined4 *)(param_1 + 0xc),0x2c);
  if (iVar2 == 1 || param_6 != 7) {
    if ((param_7 & 1) == 0) {
      if (0 < (int)uVar3) {
LAB_c05709fc:
        iVar2 = gckVIDMEM_ConstructVirtual(param_1,param_7 | 8,param_4,&iStack_30);
        if (-1 < iVar2) {
          uVar3 = 7;
          iStack_40 = *(int *)(iStack_30 + 0xc);
          *(uint *)(iStack_30 + 0x50) = param_6;
          goto LAB_c0570a1c;
        }
        goto joined_r0xc0570b34;
      }
      uVar3 = 7;
      if (iStack_30 == 0) {
LAB_c0570b40:
        if ((aiStack_2c[0] != 0) && (gckVIDMEM_HANDLE_Dereference(param_1,param_2), iStack_30 != 0))
        {
          gckVIDMEM_Free(param_1);
        }
        goto LAB_c0570b56;
      }
    }
    else {
      if (iStack_30 == 0) goto LAB_c0570a28;
      uVar3 = 9;
    }
LAB_c0570aee:
    iVar2 = gckVIDMEM_NODE_Allocate(param_1,iStack_30,param_6,uVar3,aiStack_2c);
    if (-1 < iVar2) {
      *param_8 = aiStack_2c[0];
      *param_3 = uVar3;
      iVar2 = gckKERNEL_AddProcessDB
                        (param_1,param_2,uVar3 << 0x10 | param_6 << 8 | 1,aiStack_2c[0],0,iStack_40)
      ;
      if (-1 < iVar2) {
        return 0;
      }
    }
  }
  else {
LAB_c0570a68:
    iVar2 = -3;
  }
joined_r0xc0570b34:
  if (aiStack_2c[0] != 0) {
    gckVIDMEM_HANDLE_Dereference(param_1,param_2);
  }
  if (iStack_30 != 0) {
    gckVIDMEM_Free(param_1);
  }
  if (iVar2 != -3) {
    return iVar2;
  }
LAB_c0570b56:
  if ((param_7 & 0x10) == 0) {
    return -3;
  }
  gckOS_Print("The running case is out_of_memory");
  return -3;
LAB_c0570a96:
  uVar3 = 4;
  goto LAB_c0570a1c;
}
