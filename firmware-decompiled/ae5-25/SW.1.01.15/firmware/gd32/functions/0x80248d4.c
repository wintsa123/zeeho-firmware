// 功能：功能未能确认；涉及持久化配置，日志含“nfcuser%d id[%d]:%X:%X”；写入全局状态 0x200057c9；可见计算 16 位校验值、更新备份索引状态。
// 名称：FUN_080248d4
// 地址：0x80248d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080248d4(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar4 = 0;
  do {
    iVar7 = iVar4 * 0x800;
    local_44[0] = *(int *)(iVar7 + 0x807b000);
    local_44[1] = *(undefined4 *)(iVar7 + 0x807b004);
    local_44[2] = *(undefined4 *)(iVar7 + 0x807b008);
    local_44[3] = *(undefined4 *)(iVar7 + 0x807b00c);
    local_34 = *(undefined4 *)(iVar7 + 0x807b010);
    uStack_30 = *(undefined4 *)(iVar7 + 0x807b014);
    local_2c = *(undefined4 *)(iVar7 + 0x807b018);
    sVar1 = FUN_08020034(local_44,0x1a);
    if (((short)local_2c == -0x5a5b) && (local_2c._2_2_ == sVar1)) {
      iVar7 = 0;
      piVar5 = local_44;
      piVar6 = (int *)&DAT_20005588;
      do {
        iVar3 = *piVar6;
        iVar2 = *piVar5;
        iVar8 = iVar4;
        iVar9 = iVar7;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1234,"nfcuser%d id[%d]:%X:%X",iVar4,iVar7,iVar3,iVar2);
        if ((*piVar5 == -1) || (*piVar5 == *piVar6)) {
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x123e,"nfc user id equal",iVar8,iVar9,iVar3,iVar2);
        }
        else {
          FUN_080206f0(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1238,"nfc user id not equal",iVar8,iVar9,iVar3,iVar2);
          *piVar6 = *piVar5;
          DAT_200057c9 = 1;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 != 3);
      return;
    }
    if ((_DAT_20005588 & _DAT_2000558c & _DAT_20005590) != 0xffffffff) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1249,"nfc%d user need to backup",iVar4);
      FUN_080240ac(1,3);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 2);
  return;
}
