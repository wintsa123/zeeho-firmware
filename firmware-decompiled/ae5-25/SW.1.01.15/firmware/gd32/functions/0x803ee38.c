// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// 名称：FUN_0803ee38
// 地址：0x803ee38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803ee38(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  int local_24;

  do {
    if (*_DAT_2000e4a0 == 0) {
      FUN_0803e568();
      uVar1 = FUN_0803ed88(&local_2c);
      if (local_2c != 0) goto LAB_0803ef0e;
      bVar3 = *_DAT_2000e4a4 == 0;
      uVar4 = 0;
LAB_0803eeb2:
      FUN_0803e0d8(_DAT_2000e4d4,uVar4 - uVar1,bVar3);
      iVar5 = FUN_0803e688();
      if (iVar5 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar4 = *(uint *)_DAT_2000e4a0[3];
      FUN_0803e568();
      uVar1 = FUN_0803ed88(&local_2c);
      if (local_2c == 0) {
        bVar3 = false;
        if (uVar1 < uVar4) goto LAB_0803eeb2;
        FUN_0803e688();
        iVar5 = *(int *)(_DAT_2000e4a0[3] + 0xc);
        FUN_0803d910(iVar5 + 4);
        if ((*(byte *)(iVar5 + 0x28) & 4) == 0) {
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
        }
        else {
          iVar2 = FUN_0803ec34(iVar5,*(int *)(iVar5 + 0x18) + uVar4,uVar1,uVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_0803ed28(iVar5,0,uVar4,0,0), iVar2 == 0)) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
        }
        (**(code **)(iVar5 + 0x20))(iVar5);
      }
      else {
LAB_0803ef0e:
        FUN_0803e688();
      }
    }
    while (iVar2 = FUN_0803dd84(_DAT_2000e4d4,&local_2c,0), iVar5 = local_24, iVar2 != 0) {
      if (-1 < local_2c) {
        if (*(int *)(local_24 + 0x14) != 0) {
          FUN_0803d910(local_24 + 4);
        }
        iVar2 = FUN_0803ed88(auStack_30);
        switch(local_2c) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 1;
          iVar2 = FUN_0803ec34(iVar5,*(int *)(iVar5 + 0x18) + local_28,iVar2);
          if (((iVar2 != 0) &&
              ((**(code **)(iVar5 + 0x20))(iVar5), (*(byte *)(iVar5 + 0x28) & 4) != 0)) &&
             (iVar5 = FUN_0803ed28(iVar5,0,*(int *)(iVar5 + 0x18) + local_28,0,0), iVar5 == 0)) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          break;
        case 3:
        case 8:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
          break;
        case 4:
        case 9:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 1;
          *(int *)(iVar5 + 0x18) = local_28;
          if (local_28 == 0) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          FUN_0803ec34(iVar5,local_28 + iVar2,iVar2,iVar2);
          break;
        case 5:
          if ((*(byte *)(iVar5 + 0x28) & 2) == 0) {
            FUN_0803d54c(iVar5);
          }
          else {
            *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
          }
        }
      }
    }
  } while( true );
}
