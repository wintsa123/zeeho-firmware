// 功能：NvM 周期处理，从 0x200074bc 请求队列出队，推进单块及批量状态机并处理错误。
// 名称：FUN_08032614
// 地址：0x8032614
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0803296e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08032614(void)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;

  if (DAT_200075c8 == '\x01') {
    iVar2 = FUN_0801fef2(0x200074bc,&DAT_200075cc);
    if (iVar2 == 0) {
      DAT_200075c8 = DAT_200075cc;
      DAT_200075c9 = '\0';
      _DAT_200074b8 = &DAT_080554ec + (uint)_DAT_200075ce * 0x28;
      iVar2 = (uint)_DAT_200075ce * 0x18;
      _DAT_200074b0 = &DAT_2000704c + iVar2;
      (&DAT_20007050)[iVar2] = 2;
      DAT_200075d8 = DAT_200075d4;
    }
    else {
      if (DAT_20007440 == '\0') goto LAB_08032622;
      DAT_200075c8 = DAT_20007440;
      DAT_200075c9 = '\0';
      _DAT_200074b8 = (char *)0x0;
      _DAT_200074b0 = (undefined1 *)0x0;
      DAT_200075d8 = DAT_20007445;
      DAT_20007440 = '\0';
    }
    switch(DAT_200075c8) {
    case '\x02':
      goto switchD_08032692_caseD_2;
    case '\x03':
      goto switchD_0803262e_caseD_3;
    case '\x04':
      goto switchD_0803262e_caseD_4;
    case '\x05':
      goto switchD_0803262e_caseD_5;
    case '\x06':
      goto switchD_0803262e_caseD_6;
    default:
      goto switchD_0803262e_caseD_7;
    case '\n':
      goto switchD_08032692_caseD_a;
    }
  }
LAB_08032622:
  switch(DAT_200075c8) {
  case '\x02':
    if (DAT_200075c9 != '\0') {
      if (DAT_200075c9 == '\x01') {
        FUN_08032354(0);
        return;
      }
      return;
    }
switchD_08032692_caseD_2:
    DAT_2000743c = 2;
    bVar1 = false;
    DAT_20007444 = 0;
    _DAT_20007442 = 0;
    puVar3 = &DAT_20007064;
    pcVar5 = "";
    do {
      if (pcVar5[4] == '\x01') {
        if (*(int *)(pcVar5 + 0x10) == 0) {
          FUN_080206f0(3,&DAT_08055bfc,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                       ,0x28e,"Error Occure in %d",0x28e);
        }
        if (*pcVar5 == '\x02') {
          FUN_080206f0(3,&DAT_08055bfc,
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                       ,0x291,"Error Occure in %d",0x291);
        }
        puVar3[-0x14] = 2;
        puVar3[-0x18] = 0;
        bVar1 = true;
      }
      else {
        puVar3[-0x14] = 4;
      }
      puVar3 = puVar3 + 0x18;
      pcVar5 = pcVar5 + 0x28;
    } while (puVar3 != &DAT_20007454);
    if (bVar1) {
      DAT_200075c9 = '\x01';
    }
    else {
      DAT_2000743c = 0;
      DAT_200075c8 = '\x01';
      DAT_200075c9 = '\0';
      if (_DAT_200002e8 != (code *)0x0) {
        (*_DAT_200002e8)(DAT_200075d8,0);
      }
    }
    break;
  case '\x03':
switchD_0803262e_caseD_3:
    if (DAT_200075c9 != '\0') {
      if (DAT_200075c9 == '\x01') {
        FUN_08032354(1);
        return;
      }
      return;
    }
    puVar3 = &DAT_080554ec;
    DAT_20007444 = 0;
    _DAT_20007442 = 0;
    puVar4 = &DAT_20007064;
    bVar1 = false;
    do {
      if (((*(int *)(puVar3 + 0x10) == 0) || (puVar4[-0x15] != '\0')) ||
         ((byte)puVar3[0x15] <= (byte)puVar4[-0x16])) {
        puVar4[-0x14] = 4;
      }
      else {
        puVar4[-0x14] = 2;
        if (puVar3[0xe] == '\x01') {
          puVar4[-0x18] = 3;
        }
        else {
          puVar4[-0x18] = 0;
          puVar4[-0x11] = 0;
        }
        bVar1 = true;
      }
      puVar3 = puVar3 + 0x28;
      puVar4 = puVar4 + 0x18;
    } while (puVar4 != &DAT_20007454);
    if (bVar1) {
      DAT_200075c9 = 1;
      return;
    }
    DAT_2000743c = 0;
    DAT_200075c8 = 1;
    DAT_200075c9 = 0;
    if (_DAT_200002e8 == (code *)0x0) {
      DAT_2000743c = 0;
      DAT_200075c8 = 1;
      DAT_200075c9 = 0;
      return;
    }
    (*_DAT_200002e8)(DAT_200075d8,0);
    return;
  case '\x04':
switchD_0803262e_caseD_4:
    FUN_08031e44(_DAT_200074b8,_DAT_200074b0,_DAT_200075d0,0,0,0);
    return;
  case '\x05':
switchD_0803262e_caseD_5:
    FUN_08031e44(_DAT_200074b8,_DAT_200074b0,_DAT_200075d0,1,0,0);
    return;
  case '\x06':
switchD_0803262e_caseD_6:
    FUN_08031e44(_DAT_200074b8,_DAT_200074b0,_DAT_200075d0,0,0,1);
    return;
  default:
    break;
  case '\n':
    if (DAT_200075c9 != '\0') {
      if (DAT_200075c9 != '\x01') {
        return;
      }
      iVar2 = FUN_08031bc8();
      if (iVar2 == 2) {
        return;
      }
      if (iVar2 != 0) {
        DAT_200002ec = 1;
        DAT_200002ed = 1;
        DAT_200002ee = 1;
        DAT_200075c8 = 1;
        DAT_200075c9 = 0;
        _DAT_200074b0[4] = 1;
        DAT_200074b4 = 0;
        return;
      }
      if ((*_DAT_200074b8 == '\x01') && (DAT_200074b4 == 0)) {
        DAT_200074b4 = 1;
        DAT_200075c9 = 0;
        return;
      }
      DAT_200074b4 = 0;
      DAT_200075c8 = 1;
      DAT_200075c9 = 0;
      _DAT_200074b0[4] = 0;
      return;
    }
switchD_08032692_caseD_a:
    iVar2 = FUN_08031bd4((ushort)DAT_200074b4 +
                         (ushort)(byte)_DAT_200074b0[2] + *(short *)(_DAT_200074b8 + 0x1c) * 4);
    if (iVar2 == 0) {
      DAT_200075c9 = '\x01';
    }
  }
switchD_0803262e_caseD_7:
  return;
}
