// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、strcasecmp_l，使用字符串 "/usr/share/locale"，并访问全局量 DAT_41e62504，根据条件分支处理。
// 名称：FUN_41d95558
// 地址：0x41d95558
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d95558(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  do {
    ExclusiveAccess(0x41e62504);
    bVar10 = DAT_41e62504 == 0;
    if (!bVar10) goto LAB_41d9557e;
    bVar10 = (bool)hasExclusiveAccess(0x41e62504);
  } while (!bVar10);
  DAT_41e62504 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_41d9557e:
  if (!bVar10) {
    FUN_41dc3328();
  }
  iVar1 = DAT_41e622a0;
  uVar8 = DAT_41e624f4;
  if (DAT_41e62508 == (char *)0x0) {
    DAT_41e62508 = "/usr/share/locale";
  }
joined_r0x41d9559c:
  DAT_41e622a0 = iVar1;
  DAT_41e624f4 = uVar8;
  if (uVar8 != 0) {
    uVar9 = 0;
    do {
      uVar7 = uVar9 + uVar8 >> 1;
      iVar3 = strcasecmp_l(param_1,*(char **)(iVar1 + uVar7 * 8),(__locale_t)&DAT_41e612d4);
      if (iVar3 < 0) {
        uVar8 = uVar7;
      }
      else {
        if (iVar3 == 0) {
          uVar6 = *(undefined4 *)(iVar1 + uVar7 * 8 + 4);
          goto LAB_41d955de;
        }
        uVar9 = uVar7 + 1;
      }
    } while (uVar9 < uVar8);
  }
LAB_41d955a2:
  bVar10 = false;
  cVar5 = *DAT_41e62508;
  pcVar2 = DAT_41e62508;
  if (cVar5 != '\0') {
    do {
      if (cVar5 == ':') {
        do {
          pcVar2 = pcVar2 + 1;
        } while (*pcVar2 == ':');
        if (*pcVar2 != '\0') goto LAB_41d955b8;
        pcVar4 = pcVar2;
      }
      else {
LAB_41d955b8:
        pcVar4 = pcVar2;
        do {
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\0' && *pcVar4 != ':');
        if (pcVar2 < pcVar4) goto LAB_41d95606;
      }
      pcVar2 = pcVar4;
      bVar10 = true;
      cVar5 = *pcVar2;
      if (cVar5 == '\0') break;
    } while( true );
  }
  if (bVar10) {
    DAT_41e62508 = pcVar2;
  }
  uVar6 = 0;
LAB_41d955de:
  iVar1 = DAT_41e62504;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62504);
    bVar10 = (bool)hasExclusiveAccess(0x41e62504);
  } while (!bVar10);
  DAT_41e62504 = 0;
  if (iVar1 < 2) {
    return uVar6;
  }
  FUN_41d88d10(&DAT_41e62504,0x81,1);
  return uVar6;
LAB_41d95606:
  DAT_41e62508 = pcVar4;
  iVar3 = FUN_41d95250(pcVar2,(int)pcVar4 - (int)pcVar2);
  iVar1 = DAT_41e622a0;
  uVar8 = DAT_41e624f4;
  if (iVar3 != 0) goto joined_r0x41d9559c;
  goto LAB_41d955a2;
}
