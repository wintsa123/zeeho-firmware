// 功能：QIPAddressUtils：解析 Ip6。
// 名称：parseIp6
// 地址：0x41558122
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIPAddressUtils::parseIp6(unsigned char (&) [16], QChar const*, QChar const*) */

QChar * QIPAddressUtils::parseIp6(unsigned_char *param_1,QChar *param_2,QChar *param_3)

{
  char cVar1;
  QChar *pQVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  char local_89;
  char *local_88;
  undefined1 local_84 [4];
  undefined1 auStack_80 [8];
  char *local_78;

  FUN_415584f8(auStack_80,0);
  pQVar2 = (QChar *)FUN_41557f58(auStack_80,param_2,param_3);
  if (pQVar2 != (QChar *)0x0) goto LAB_41558172;
  pcVar3 = local_78 + -1;
  iVar5 = 0;
  iVar7 = 0;
  while( true ) {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    if (cVar1 == ':') {
      iVar7 = iVar7 + 1;
    }
    else if (cVar1 == '.') {
      iVar5 = iVar5 + 1;
    }
  }
  if ((iVar5 == 0) || (iVar5 == 3)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if ((iVar7 == 2) && ((int)param_3 - (int)param_2 == 4)) goto LAB_41558172;
    if (((*local_78 == ':') && (local_78[1] == ':')) ||
       ((iVar8 = (int)param_3 - (int)param_2 >> 1, local_78[iVar8 + -2] == ':' &&
        (local_78[iVar8 + -1] == ':')))) {
      iVar8 = 9 - iVar7;
    }
    else {
      if (5 < iVar7 - 2U) goto LAB_41558170;
      iVar8 = 8 - iVar7;
    }
    if (iVar5 != 0) {
      iVar8 = iVar8 + -1;
    }
    iVar5 = 0;
    pcVar3 = local_78;
    do {
      if (*pcVar3 != ':') {
        uVar9 = FUN_415031c2(pcVar3,&local_88,0x10,&local_89);
        if ((local_89 == '\0') ||
           (uVar4 = (uint)uVar9 & 0xffff,
           (int)((ulonglong)uVar9 >> 0x20) != 0 || uVar4 != (uint)uVar9)) {
LAB_415581e6:
          iVar5 = (int)pcVar3 - (int)local_78;
        }
        else {
          if (*local_88 == '.') {
            if ((iVar5 != 0xc) || (iVar5 = FUN_41557fe4(local_84,pcVar3,0), iVar5 == 0))
            goto LAB_415581e6;
            param_1[0xf] = local_84[0];
            param_1[0xc] = local_84[3];
            param_1[0xd] = local_84[2];
            param_1[0xe] = local_84[1];
            goto LAB_41558172;
          }
          iVar6 = iVar5 + 1;
          param_1[iVar5] = SUB81((ulonglong)uVar9 >> 8,0);
          iVar5 = iVar5 + 2;
          param_1[iVar6] = SUB41(uVar4,0);
          if (*local_88 == '\0') break;
          pcVar3 = local_88;
          if (*local_88 == ':') goto LAB_41558216;
          iVar5 = (int)local_88 - (int)local_78;
        }
        pQVar2 = param_2 + iVar5 * 2;
        goto LAB_41558172;
      }
      if (iVar8 < 1) goto LAB_415581e6;
      if ((iVar5 == 0) || (iVar7 << 1 == iVar5)) {
        if (pcVar3[1] != ':') goto LAB_415581e6;
        pcVar3 = pcVar3 + 1;
      }
      iVar5 = iVar5 + iVar8 * 2;
      iVar8 = 0;
LAB_41558216:
      pcVar3 = pcVar3 + 1;
    } while (iVar5 < 0xf);
    if (iVar5 == 0x10) goto LAB_41558172;
  }
LAB_41558170:
  pQVar2 = param_3;
LAB_41558172:
  FUN_41558522(auStack_80);
  return pQVar2;
}
