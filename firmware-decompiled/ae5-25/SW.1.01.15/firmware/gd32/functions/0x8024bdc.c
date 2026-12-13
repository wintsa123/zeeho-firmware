// 功能：功能未能确认；涉及持久化配置，日志含“Flash%d cfg:backup data is unready”；写入全局状态 0x200057cc；可见复制字节、计算 16 位校验值。
// 名称：FUN_08024bdc
// 地址：0x8024bdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08024bdc(void)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [4];
  int aiStack_84 [26];
  short local_1c;
  short local_1a;

  iVar4 = 0;
  while( true ) {
    FUN_0802028c(auStack_88,iVar4 * 0x800 + 0x8078000,0x70);
    sVar1 = FUN_08020034(auStack_88,0x6e);
    if ((local_1c == -0x5a5b) && (local_1a == sVar1)) break;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x12f1,"Flash%d cfg:backup data is unready",iVar4);
    FUN_080240ac(4,3,1);
    iVar4 = iVar4 + 1;
    if (iVar4 == 2) {
      return;
    }
  }
  iVar3 = 0;
  piVar2 = (int *)&DAT_20005588;
  while ((*piVar2 == -1 || (aiStack_84[iVar3] != -1))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (iVar3 == 5) {
      FUN_0802028c(&DAT_20005584,auStack_88,0x6c);
      DAT_200057cc = 1;
      return;
    }
  }
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x12ea,"Flash%d cfg:backup data is unready",iVar4);
  FUN_080240ac(4,3,1);
  return;
}
