// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d57060、FUN_ram_02e6869e，使用字符串 "[PGC] This PGC has no Cell-Command. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4cb3e
// 地址：0x2d4cb3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4cb3e(int param_1)

{
  short sVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int unaff_gp;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  piVar5 = *(int **)(unaff_gp + -0x25c8);
  iVar4 = *piVar5;
  sVar1 = *(short *)(iVar4 + 0xf4);
  cVar2 = *(char *)(iVar4 + (param_1 + -1) * 0x18 + 0x55c);
  FUN_ram_02d10b6c(&local_2c,0,0xc);
  if (sVar1 == 0) {
    pcVar3 = "[PGC] This PGC has no Cell-Command.\n";
  }
  else if (cVar2 == '\0') {
    pcVar3 = "[PGC] This Cell has no Cell-Command.\n";
  }
  else {
    iVar4 = *piVar5;
    iVar4 = FUN_ram_02d57060(iVar4 + ((uint)*(ushort *)(iVar4 + 0xf0) +
                                     (uint)*(ushort *)(iVar4 + 0xf2)) * 8 + 0xf6,cVar2 + -1,
                             *(int *)(unaff_gp + -0x25c4) + 0xdc,&local_2c);
    if (-1 < iVar4) {
      if ((local_2c & 0xe0000) == 0x20000) {
        iVar4 = *(int *)(unaff_gp + -0x25c4);
        *(uint *)(iVar4 + 0x144) = local_2c;
        *(undefined4 *)(iVar4 + 0x148) = local_28;
        *(undefined4 *)(iVar4 + 0x14c) = uStack_24;
        return 1;
      }
      if ((local_2c & 0xf0000) == 0x10000) {
        FUN_ram_02e6869e("[PGC] Cell Command Error!!GOTO-Instruction: %02x.\n",local_28);
        return 0;
      }
    }
    pcVar3 = "[PGC] Cell Command Execution Finished!!\n";
  }
  FUN_ram_02e6869e(pcVar3);
  return 0;
}
