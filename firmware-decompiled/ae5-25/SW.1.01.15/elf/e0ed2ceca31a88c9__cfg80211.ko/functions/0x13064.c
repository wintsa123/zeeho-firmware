// 功能：实现 ieee80211_set_bitrate_flags：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "net/wireless/util.c"，并访问全局量 LAB_000130a6，根据条件分支处理。
// 名称：ieee80211_set_bitrate_flags
// 地址：0x13064
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void ieee80211_set_bitrate_flags(int param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;

  iVar6 = 1;
  piVar7 = (int *)(param_1 + 0xc4);
  do {
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      if (iVar6 == 3) {
        return;
      }
    }
    else if (iVar6 == 2) {
      iVar8 = *(int *)(iVar5 + 0x10);
      if (0 < iVar8) {
        iVar9 = 0;
        iVar10 = 3;
        iVar4 = iVar9;
        do {
          iVar2 = *(int *)(iVar5 + 4);
          iVar4 = iVar4 + 1;
          sVar3 = *(short *)(iVar2 + iVar9 + 4);
          if (sVar3 == 0xf0 || (sVar3 == 0x78 || sVar3 == 0x3c)) {
            iVar10 = iVar10 + -1;
            *(uint *)(iVar2 + iVar9) = *(uint *)(iVar2 + iVar9) | 2;
            iVar8 = *(int *)(iVar5 + 0x10);
          }
          iVar9 = iVar9 + 0xc;
        } while (iVar4 < iVar8);
        if (iVar10 == 0) goto LAB_000130a6;
      }
      warn_slowpath_null("net/wireless/util.c",0x9c);
    }
    else {
      if (iVar6 == 3) {
        if (*(char *)(iVar5 + 0x16) == '\0') {
          warn_slowpath_null("net/wireless/util.c",0xbe);
        }
        if ((*(byte *)(iVar5 + 0x19) & 0x1e) != 0x1e) {
          warn_slowpath_null("net/wireless/util.c",0xbf);
        }
        return;
      }
      if (0 < *(int *)(iVar5 + 0x10)) {
        iVar4 = 0;
        uVar1 = 7;
        iVar8 = iVar4;
        do {
          while( true ) {
            iVar9 = *(int *)(iVar5 + 4);
            iVar8 = iVar8 + 1;
            puVar11 = (uint *)(iVar9 + iVar4);
            sVar3 = (short)puVar11[1];
            if (sVar3 == 10) {
              uVar1 = uVar1 - 1;
              *(uint *)(iVar9 + iVar4) = *(uint *)(iVar9 + iVar4) | 0xc;
              puVar11 = (uint *)(*(int *)(iVar5 + 4) + iVar4);
              sVar3 = (short)puVar11[1];
            }
            if (sVar3 == 0xf0 ||
                (sVar3 == 0x78 ||
                (sVar3 == 0x3c || (sVar3 == 0x6e || (sVar3 == 0x37 || sVar3 == 0x14))))) {
              uVar1 = uVar1 - 1;
              *puVar11 = *puVar11 | 8;
              puVar11 = (uint *)(*(int *)(iVar5 + 4) + iVar4);
              sVar3 = (short)puVar11[1];
            }
            iVar4 = iVar4 + 0xc;
            if (sVar3 == 0x6e || (sVar3 == 0x37 || (sVar3 == 10 || sVar3 == 0x14))) break;
            *puVar11 = *puVar11 | 0x10;
            if (*(int *)(iVar5 + 0x10) <= iVar8) goto LAB_0001316e;
          }
        } while (iVar8 < *(int *)(iVar5 + 0x10));
LAB_0001316e:
        if ((uVar1 < 7) && ((int)((0x49U >> (uVar1 & 0xff)) << 0x1f) < 0)) goto LAB_000130a6;
      }
      warn_slowpath_null("net/wireless/util.c",0xba);
    }
LAB_000130a6:
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
  } while( true );
}
