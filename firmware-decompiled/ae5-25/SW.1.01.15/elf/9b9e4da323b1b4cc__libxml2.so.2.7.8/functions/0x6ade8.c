// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_0006a594、xmlStrEqual、FUN_0006a3dc、FUN_0006aa76，使用字符串 "SYSTEM"，并访问全局量 LAB_0006ae1c，按多分支选择处理路径。
// 名称：FUN_0006ade8
// 地址：0x6ade8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006ade8(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_30;
  char *local_2c [2];

  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    iVar2 = xmlStrdup(param_3);
LAB_0006ae1c:
    do {
      if (*param_2 == '\0') {
LAB_0006ae38:
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0006af6c;
      }
      pcVar5 = param_2;
      do {
        param_2 = pcVar5;
        cVar1 = *param_2;
        if (0x17 < (byte)(cVar1 - 9)) {
          if (cVar1 == '\0') goto LAB_0006ae38;
          if ((cVar1 == '-') && (param_2[1] == '-')) {
            pcVar5 = param_2 + 2;
            goto LAB_0006af8a;
          }
          break;
        }
        pcVar5 = param_2 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f) < 0);
      local_30 = 0;
      local_2c[0] = (char *)0x0;
      param_2 = (char *)FUN_0006a594(param_2,local_2c);
      if (((local_2c[0] == (char *)0x0) || (0x17 < (byte)(*param_2 - 9))) ||
         (-1 < (int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f))) {
LAB_0006b018:
        if (iVar2 != 0) goto LAB_0006af6c;
        goto LAB_0006b01c;
      }
      pcVar5 = param_2;
      do {
        param_2 = pcVar5;
        if (0x17 < (byte)(*param_2 - 9)) break;
        pcVar5 = param_2 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0);
      iVar3 = xmlStrEqual(local_2c[0],"SYSTEM");
      if (iVar3 != 0) {
        iVar3 = 0xd;
LAB_0006afa4:
        (*xmlFree)(local_2c[0]);
        local_2c[0] = (char *)0x0;
        switch(iVar3) {
        case 0xd:
        case 0xe:
        case 0x14:
          param_2 = (char *)FUN_0006a3dc(param_2,local_2c);
          if (param_2 != (char *)0x0) {
            if ((iVar3 != 0xd) && (local_2c[0] != (char *)0x0)) {
              pcVar5 = (char *)FUN_0006aa76();
              if (pcVar5 != (char *)0x0) {
                if (local_2c[0] != (char *)0x0) {
                  (*xmlFree)();
                }
                if (*pcVar5 == '\0') {
                  (*xmlFree)(pcVar5);
                  local_2c[0] = (char *)0x0;
                }
                else {
                  local_2c[0] = pcVar5;
                }
              }
            }
            if (((byte)(*param_2 - 9) < 0x18) &&
               ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0)) {
              do {
                pcVar5 = param_2;
                if (0x17 < (byte)(*pcVar5 - 9)) break;
                param_2 = pcVar5 + 1;
              } while ((int)((0x800013U >> (uint)(byte)(*pcVar5 - 9)) << 0x1f) < 0);
              param_2 = (char *)FUN_0006a3dc(pcVar5,&local_30);
              if (param_2 == (char *)0x0) goto LAB_0006b004;
            }
            goto switchD_0006afb8_default;
          }
          goto LAB_0006b004;
        case 0xf:
          goto switchD_0006afb8_caseD_f;
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          goto switchD_0006afb8_caseD_10;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
          param_2 = (char *)FUN_0006a3dc(param_2,&local_30);
          if (param_2 == (char *)0x0) goto LAB_0006b004;
          if (iVar3 != 0x15) goto switchD_0006afb8_default;
          if (iVar2 != 0) {
            (*xmlFree)(iVar2);
          }
          iVar2 = xmlStrdup(local_30);
          goto LAB_0006b05a;
        default:
          goto switchD_0006afb8_default;
        }
      }
      iVar3 = xmlStrEqual(local_2c[0],"PUBLIC");
      if (iVar3 != 0) {
        iVar3 = 0xe;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"DELEGATE");
      if (iVar3 != 0) {
        iVar3 = 0x14;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"ENTITY");
      if (iVar3 != 0) {
        iVar3 = 0xf;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"DOCTYPE");
      if (iVar3 != 0) {
        iVar3 = 0x11;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"LINKTYPE");
      if (iVar3 != 0) {
        iVar3 = 0x12;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"NOTATION");
      if (iVar3 != 0) {
        iVar3 = 0x13;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"SGMLDECL");
      if (iVar3 != 0) {
        iVar3 = 0x18;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"DOCUMENT");
      if (iVar3 != 0) {
        iVar3 = 0x17;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],"CATALOG");
      if (iVar3 != 0) {
        iVar3 = 0x16;
        goto LAB_0006afa4;
      }
      iVar3 = xmlStrEqual(local_2c[0],&DAT_000b2998);
      if (iVar3 != 0) {
        iVar3 = 0x15;
        goto LAB_0006afa4;
      }
      iVar4 = xmlStrEqual(local_2c[0],"OVERRIDE");
      iVar3 = 0;
      if (iVar4 == 0) goto LAB_0006afa4;
      (*xmlFree)(local_2c[0]);
      param_2 = (char *)FUN_0006a594(param_2,local_2c);
      if (local_2c[0] == (char *)0x0) goto LAB_0006b018;
      (*xmlFree)();
    } while (param_2 != (char *)0x0);
LAB_0006af64:
    if (iVar2 != 0) {
      param_2 = (char *)0x0;
LAB_0006af6c:
      (*xmlFree)(iVar2);
LAB_0006b01c:
      return -(uint)(param_2 == (char *)0x0);
    }
  }
  return -1;
  while ((*param_2 != '-' || (*pcVar5 != '-'))) {
LAB_0006af8a:
    param_2 = pcVar5;
    pcVar5 = param_2 + 1;
    if (*param_2 == '\0') goto LAB_0006af64;
  }
  param_2 = param_2 + 2;
  goto LAB_0006ae1c;
switchD_0006afb8_caseD_f:
  if (*param_2 == '%') {
    iVar3 = 0x10;
  }
switchD_0006afb8_caseD_10:
  param_2 = (char *)FUN_0006a594(param_2,local_2c);
  if (param_2 == (char *)0x0) {
LAB_0006b004:
    if (local_2c[0] != (char *)0x0) {
      (*xmlFree)();
    }
    param_2 = (char *)0x0;
    if (local_30 != 0) {
      (*xmlFree)(local_30);
      param_2 = (char *)0x0;
    }
    goto LAB_0006b018;
  }
  if (((byte)(*param_2 - 9) < 0x18) &&
     ((int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f) < 0)) {
    do {
      pcVar5 = param_2;
      if (0x17 < (byte)(*pcVar5 - 9)) break;
      param_2 = pcVar5 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pcVar5 - 9)) << 0x1f) < 0);
    param_2 = (char *)FUN_0006a3dc(pcVar5,&local_30);
    if (param_2 == (char *)0x0) goto LAB_0006b004;
  }
  else {
switchD_0006afb8_default:
    if (iVar3 - 0xdU < 2) {
      iVar4 = xmlBuildURI(local_30,iVar2);
      if (iVar4 != 0) {
        uVar6 = FUN_0006aca4(iVar3,local_2c[0],iVar4,0,0,0);
        iVar3 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x34),local_2c[0],uVar6);
        if (iVar3 < 0) {
          FUN_0006a9b4(uVar6);
        }
LAB_0006b118:
        (*xmlFree)(iVar4);
      }
    }
    else if (iVar3 == 0x16) {
      if (param_4 == 0) {
        iVar4 = xmlBuildURI(local_30,iVar2);
        if (iVar4 != 0) {
          FUN_0006ad64(param_1,iVar4);
          goto LAB_0006b118;
        }
      }
      else {
        uVar6 = FUN_0006aca4(0x16,local_30,0,0,0,0);
        iVar3 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x34),local_30,uVar6);
        if (iVar3 < 0) {
          FUN_0006a9b4(uVar6);
        }
      }
    }
  }
LAB_0006b05a:
  if (local_2c[0] != (char *)0x0) {
    (*xmlFree)();
  }
  if (local_30 != 0) {
    (*xmlFree)();
  }
  goto LAB_0006ae1c;
}
