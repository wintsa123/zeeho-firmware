// 功能：功能未能确认；可见对 gckOS_Print、gckOS_ReadRegisterEx 的调用。
// 名称：gckHARDWARE_DumpMMUException
// 地址：0xc057eacc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_DumpMMUException(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uStack_28;
  uint uStack_24;

  iVar3 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  gckOS_Print("GPU[%d](ChipModel=0x%x ChipRevision=0x%x):\n",*(undefined4 *)(param_1 + 0xc),
              *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  gckOS_Print("**************************\n");
  gckOS_Print("***   MMU ERROR DUMP   ***\n");
  gckOS_Print("**************************\n");
  gckOS_ReadRegisterEx(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x188,&uStack_28)
  ;
  gckOS_Print("  MMU status = 0x%08X\n",uStack_28);
  do {
    uVar1 = uStack_28 >> 4;
    uVar2 = uStack_28 & 0xf;
    uStack_28 = uVar1;
    if (uVar2 != 0) {
      if (uVar2 == 2) {
        gckOS_Print("  MMU%d: page not present\n",iVar3);
      }
      else if (uVar2 == 3) {
        gckOS_Print("  MMU%d: write violation\n",iVar3);
      }
      else if (uVar2 == 1) {
        gckOS_Print("  MMU%d: slave not present\n",iVar3);
      }
      else {
        gckOS_Print("  MMU%d: unknown state\n",iVar3);
      }
      gckOS_ReadRegisterEx
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar3 * 4 + 400,
                 &uStack_24);
      uVar1 = uStack_24;
      uVar2 = uStack_24 & 0xfff;
      gckOS_Print("  MMU%d: exception address = 0x%08X\n",iVar3,uStack_24);
      gckOS_Print("    MTLB entry = %d\n",uVar1 >> 0x16);
      gckOS_Print("    STLB entry = %d\n",(uVar1 & 0x3fffff) >> 0xc);
      gckOS_Print("    Offset = 0x%08X (%d)\n",uVar2,uVar2);
      gckMMU_DumpPageTableEntry(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),uStack_24);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  return 0;
}
