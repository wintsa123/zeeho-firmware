// 功能：功能未能确认；可见对 gckOS_Print、gckOS_PrintN 的调用。
// 名称：gckKERNEL_Recovery
// 地址：0xc0570fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_Recovery(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_1c [8];

  iVar5 = *(int *)(param_1 + 0x14);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0xd8) == 0) {
    gckOS_Print("[galcore]: GPU[%d] hang, automatic recovery.",*(undefined4 *)(param_1 + 8));
    iVar3 = *(int *)(param_1 + 0xd4);
  }
  else {
    gckOS_PrintN(0,"**************************\n");
    gckOS_PrintN(0,"***   GPU DRV CONFIG   ***\n");
    gckOS_PrintN(0,"**************************\n");
    gckOS_Print("Galcore version %d.%d.%d.%d\n",5,0,0xb,0x8299);
    gckOS_DumpParam();
    gckHARDWARE_DumpGPUState(*(undefined4 *)(param_1 + 0xc));
    gckCOMMAND_DumpExecutingBuffer(*(undefined4 *)(param_1 + 0x10));
    gckEVENT_Dump(*(undefined4 *)(param_1 + 0x14));
    gckKERNEL_DumpProcessDB(param_1);
    iVar3 = *(int *)(param_1 + 0xd4);
  }
  if (iVar3 == 0) {
    gckOS_Print("[galcore]: Stop driver to keep scene.");
    do {
      gckOS_Delay(*(undefined4 *)(param_1 + 4),10000);
    } while( true );
  }
  uVar4 = *(uint *)(iVar6 + 0x8a0);
  uVar2 = *(uint *)(iVar6 + 0x89c);
  if (uVar2 != uVar4) {
    do {
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar2 != uVar4);
    *(uint *)(iVar6 + 0x8a0) = uVar2;
  }
  iVar6 = gckHARDWARE_Reset(uVar7);
  if (-1 < iVar6) {
    uVar4 = *(uint *)(param_1 + 0xf4);
    iVar3 = 0;
    uVar2 = 0;
    do {
      uVar1 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      if ((1 << uVar1 & uVar4) != 0) {
        iVar3 = iVar3 + 1;
      }
    } while (uVar2 != 0x20);
    *(uint *)(iVar5 + 0x3c8) = uVar4;
    do {
      if (iVar3 == 0) {
        gckOS_AtomClearMask(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5f4),uVar4);
        iVar5 = gckEVENT_Notify(iVar5,1);
        if (iVar5 < 0) {
          return iVar5;
        }
        gckOS_GetTime(param_1 + 0x38);
        return 0;
      }
      iVar3 = iVar3 + -1;
      iVar6 = gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar5 + 0x450),
                                  auStack_1c);
    } while (-1 < iVar6);
  }
  return iVar6;
}
