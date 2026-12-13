// 功能：功能未能确认；可见对 gckOS_Print、gckOS_AtomGet 的调用。
// 名称：gckEVENT_Dump
// 地址：0xc0578730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckEVENT_Dump(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];

  iVar3 = *(int *)(param_1 + 0x3d8);
  gckOS_Print("**************************\n");
  gckOS_Print("***  EVENT STATE DUMP  ***\n");
  gckOS_Print("**************************\n");
  gckOS_Print("  Unsumbitted Event:");
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    piVar2 = *(int **)(iVar3 + 0xc);
    gckOS_Print("    [%x]:",iVar3);
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      uVar1 = piVar2[2];
      switch(uVar1) {
      case 3:
        gckOS_Print("      gcvHAL_FREE_NON_PAGED_MEMORY");
        break;
      default:
        gckOS_Print("      Illegal Event %d");
        break;
      case 5:
        gckOS_Print("      gcvHAL_FREE_CONTIGUOUS_MEMORY");
        break;
      case 0xc:
        gckOS_Print("      gcvHAL_UNMAP_USER_MEMORY");
        break;
      case 0xe:
        gckOS_Print("      gcvHAL_UNLOCK_VIDEO_MEMORY");
        break;
      case 0x11:
        gckOS_Print("      gcvHAL_SIGNAL process=%d signal=0x%x",uVar1,piVar2[0xe],piVar2[0xf],
                    piVar2[10],piVar2[0xb]);
        break;
      case 0x12:
        gckOS_Print("      gcvHAL_WRITE_DATA");
        break;
      case 0x24:
        gckOS_Print("      gcvHAL_TIMESTAMP");
        break;
      case 0x2e:
        gckOS_Print("      gcvHAL_COMMIT_DONE");
        break;
      case 0x32:
        gckOS_Print("      gcvHAL_FREE_VIRTUAL_COMMAND_BUFFER logical=0x%08x",uVar1,piVar2[0xe],
                    piVar2[0xf]);
        break;
      case 0x3a:
        gckOS_Print("      gcvHAL_SYNC_POINT syncPoint=0x%08x",piVar2[0xc]);
        break;
      case 0x3d:
        gckOS_Print("      gcvHAL_DESTORY_MMU mmu=0x%08x",piVar2[10]);
      }
    }
    if (*(int *)(param_1 + 0x3dc) == iVar3) break;
  }
  iVar4 = 0;
  gckOS_Print("  Untriggered Event:");
  iVar3 = param_1;
  do {
    piVar2 = *(int **)(iVar3 + 0x2c);
    gckOS_Print("    [%d]:",iVar4);
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      uVar1 = piVar2[2];
      switch(uVar1) {
      case 3:
        gckOS_Print("      gcvHAL_FREE_NON_PAGED_MEMORY");
        break;
      default:
        gckOS_Print("      Illegal Event %d");
        break;
      case 5:
        gckOS_Print("      gcvHAL_FREE_CONTIGUOUS_MEMORY");
        break;
      case 0xc:
        gckOS_Print("      gcvHAL_UNMAP_USER_MEMORY");
        break;
      case 0xe:
        gckOS_Print("      gcvHAL_UNLOCK_VIDEO_MEMORY");
        break;
      case 0x11:
        gckOS_Print("      gcvHAL_SIGNAL process=%d signal=0x%x",uVar1,piVar2[0xe],piVar2[0xf],
                    piVar2[10],piVar2[0xb]);
        break;
      case 0x12:
        gckOS_Print("      gcvHAL_WRITE_DATA");
        break;
      case 0x24:
        gckOS_Print("      gcvHAL_TIMESTAMP");
        break;
      case 0x2e:
        gckOS_Print("      gcvHAL_COMMIT_DONE");
        break;
      case 0x32:
        gckOS_Print("      gcvHAL_FREE_VIRTUAL_COMMAND_BUFFER logical=0x%08x",uVar1,piVar2[0xe],
                    piVar2[0xf]);
        break;
      case 0x3a:
        gckOS_Print("      gcvHAL_SYNC_POINT syncPoint=0x%08x",piVar2[0xc]);
        break;
      case 0x3d:
        gckOS_Print("      gcvHAL_DESTORY_MMU mmu=0x%08x",piVar2[10]);
      }
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x20;
  } while (iVar4 != 0x1d);
  gckOS_AtomGet(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x450),&uStack_30);
  gckOS_Print("  Number of Pending Interrupt: %d",uStack_30);
  if (*(int *)(*(int *)(param_1 + 8) + 0xd4) == 0) {
    gckOS_ReadRegisterEx
              (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8),0x10,
               auStack_2c);
    gckOS_Print("  INTR_ACKNOWLEDGE=0x%x",auStack_2c[0]);
    return 0;
  }
  return 0;
}
