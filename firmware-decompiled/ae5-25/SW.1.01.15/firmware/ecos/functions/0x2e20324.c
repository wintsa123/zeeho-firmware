// 功能：功能未能确认；可见将 param_2 写入 iVar5 偏移 0x2c 处的操作。
// 名称：FUN_ram_02e20324
// 地址：0x2e20324
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20324(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  puVar4 = *(undefined4 **)(iVar5 + 0x1c4);
  iVar2 = FUN_ram_02d7f906(param_2);
  if (iVar2 == 0) {
    sVar1 = *(short *)(puVar4 + 0x17);
    *(undefined4 *)(iVar5 + 0x2c) = param_2;
    if ((sVar1 != -1) && (sVar1 != 0x1fff)) {
      FUN_ram_02e6869e("[DBG] pTsfVar->WorkingPg.usVideoPid[0] : %d\n");
      iVar2 = FUN_ram_02e66110(*puVar4,*(undefined2 *)(puVar4 + 0x17),0,0,0);
      if (iVar2 < 1) {
        FUN_ram_02e6869e("%s create video channel failed!!!\n","CT_TS_OpenMediaStream");
      }
    }
    uVar3 = FUN_ram_02e20302(param_1,param_2,param_3);
    return uVar3;
  }
  if (iVar2 != 1) {
    return 0;
  }
  *(undefined4 *)(iVar5 + 0x30) = param_2;
  sVar1 = *(short *)((int)puVar4 + *(char *)((int)puVar4 + 0x59) * 2 + 0x6c);
  if (((sVar1 != -1) && (sVar1 != 0x1fff)) && (iVar2 = FUN_ram_02e66110(*puVar4), iVar2 < 1)) {
    FUN_ram_02e6869e("%s create audio channel failed!!!\n","CT_TS_OpenMediaStream");
  }
  uVar3 = FUN_ram_02e663d4(param_1,param_2,param_3);
  return uVar3;
}
