// 功能：功能未能确认；可见对 gckKERNEL_FindDatabase、gckOS_Print 的调用。
// 名称：gckKERNEL_DumpVidMemUsage
// 地址：0xc0575740
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_DumpVidMemUsage(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar2;
  undefined4 *puVar3;
  int iStack_24;

  iVar1 = gckKERNEL_FindDatabase(param_1,param_2,0,&iStack_24);
  if (-1 < iVar1) {
    gckOS_Print("VidMem Usage (Process %d):",param_2);
    iVar1 = iStack_24;
    gckOS_Print(&DAT_c0766a20,"Total Video Memory");
    gckOS_Print("  Currently allocated : %10lld",extraout_r1,*(undefined4 *)(iVar1 + 0x10),
                *(undefined4 *)(iVar1 + 0x14));
    gckOS_Print("  Maximum allocated   : %10lld",extraout_r1_00,*(undefined4 *)(iVar1 + 0x18),
                *(undefined4 *)(iVar1 + 0x1c));
    iVar2 = 0;
    gckOS_Print("  Total allocated     : %10lld",extraout_r1_01,*(undefined4 *)(iVar1 + 0x20),
                *(undefined4 *)(iVar1 + 0x24));
    puVar3 = &DAT_c06ee33c;
    do {
      iVar1 = iStack_24 + iVar2 * 0x20;
      gckOS_Print(&DAT_c0766a20,*puVar3);
      iVar2 = iVar2 + 1;
      gckOS_Print("  Currently allocated : %10lld",extraout_r1_02,*(undefined4 *)(iVar1 + 0xd0),
                  *(undefined4 *)(iVar1 + 0xd4));
      gckOS_Print("  Maximum allocated   : %10lld",extraout_r1_03,*(undefined4 *)(iVar1 + 0xd8),
                  *(undefined4 *)(iVar1 + 0xdc));
      gckOS_Print("  Total allocated     : %10lld",extraout_r1_04,*(undefined4 *)(iVar1 + 0xe0),
                  *(undefined4 *)(iVar1 + 0xe4));
      puVar3 = puVar3 + 1;
    } while (iVar2 != 0xc);
    iVar1 = 0;
  }
  return iVar1;
}
