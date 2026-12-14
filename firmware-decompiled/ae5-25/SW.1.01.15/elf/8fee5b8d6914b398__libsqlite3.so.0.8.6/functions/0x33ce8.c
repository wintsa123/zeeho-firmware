// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_malloc、sqlite3_free、FUN_00032234、FUN_000335c4、strlen，使用字符串 "readlink"，并访问全局量 DAT_00099688，根据条件分支处理。
// 名称：FUN_00033ce8
// 地址：0x33ce8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00033ce8(undefined4 param_1,char *param_2,int param_3,char *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *__s;
  bool bVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  int local_a0;
  undefined1 auStack_90 [16];
  uint local_80;

  local_a0 = 1;
  pcVar11 = (char *)0x0;
  iVar2 = (*DAT_00099688)(param_2,auStack_90);
  if (iVar2 != 0) goto LAB_00033d96;
  while (iVar2 = 0, (local_80 & 0xf000) == 0xa000) {
    if (pcVar11 == (char *)0x0) {
      __s = (char *)sqlite3_malloc(param_3);
      if (__s == (char *)0x0) {
        sqlite3_free(0);
        return 7;
      }
    }
    else {
      local_a0 = local_a0 + 1;
      __s = pcVar11;
      if ((100 < local_a0) && (iVar3 = FUN_00032234(0x8a77), iVar3 != 0)) {
        sqlite3_free(pcVar11);
        return iVar3;
      }
    }
    iVar3 = (*DAT_0009967c)(param_2,__s,param_3 + -1);
    pcVar11 = __s;
    if (iVar3 < 0) {
      uVar5 = FUN_00032234(0x8a7d);
      iVar2 = FUN_000335c4(uVar5,"readlink",param_2,0x8a7d);
      if (param_4 != __s && iVar2 == 0) goto LAB_00033f0a;
    }
    else {
      iVar8 = iVar3;
      if (*__s == '/') {
        bVar7 = true;
      }
      else {
        if (param_2 == (char *)0x0) {
          sVar6 = 0;
        }
        else {
          sVar6 = strlen(param_2);
          sVar6 = sVar6 & 0x3fffffff;
          if (sVar6 != 0) {
            pcVar9 = param_2 + sVar6;
            do {
              pcVar9 = pcVar9 + -1;
              if (*pcVar9 == '/') {
                iVar8 = iVar3 + sVar6;
                break;
              }
              sVar6 = sVar6 - 1;
            } while (sVar6 != 0);
          }
        }
        if (iVar8 < param_3) {
          memmove(__s + sVar6,__s,iVar3 + 1);
          memcpy(__s,param_2,sVar6);
          bVar7 = true;
        }
        else {
          iVar2 = FUN_00032234(0x8a83);
          bVar7 = iVar2 == 0;
          iVar8 = iVar3;
        }
      }
      if (param_4 == __s) {
        bVar7 = false;
      }
      __s[iVar8] = '\0';
      if (bVar7) {
LAB_00033f0a:
        bVar7 = true;
        goto LAB_00033dd2;
      }
    }
    if (iVar2 != 0) goto LAB_00033e26;
    while( true ) {
      iVar2 = (*DAT_00099688)(param_4,auStack_90);
      param_2 = param_4;
      if (iVar2 == 0) break;
LAB_00033d96:
      piVar4 = __errno_location();
      if (*piVar4 == 2) {
        bVar7 = true;
        iVar2 = 0;
      }
      else {
        uVar5 = FUN_00032234(0x8a6c);
        iVar2 = FUN_000335c4(uVar5,"lstat",param_2,0x8a6c);
        bVar7 = iVar2 == 0;
      }
      if (param_2 == param_4) {
        bVar7 = false;
      }
      __s = param_2;
      if (!bVar7) goto LAB_00033e26;
LAB_00033dca:
      if (__s == (char *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x33f68);
        (*pcVar1)();
      }
      bVar7 = false;
LAB_00033dd2:
      sVar6 = strlen(__s);
      uVar10 = sVar6 & 0x3fffffff;
      if (*__s == '/') {
        iVar2 = 0;
        pcVar9 = param_4;
LAB_00033e12:
        if (param_3 <= (int)uVar10) {
          *pcVar9 = '\0';
          iVar2 = FUN_00032234(0x8a3c);
          if (bVar7) goto LAB_00033f5c;
          goto LAB_00033e26;
        }
        sqlite3_snprintf(param_3 - iVar2,pcVar9,"%s",__s);
        iVar2 = 0;
        if (!bVar7) goto LAB_00033e26;
      }
      else {
        iVar2 = (*DAT_00099568)(param_4,param_3 + -2);
        if (iVar2 != 0) {
          if (param_4 == (char *)0x0) {
            iVar2 = 1;
            pcVar9 = (char *)0x0;
          }
          else {
            sVar6 = strlen(param_4);
            iVar2 = (sVar6 & 0x3fffffff) + 1;
            pcVar9 = param_4 + (sVar6 & 0x3fffffff);
          }
          uVar10 = uVar10 + iVar2;
          *pcVar9 = '/';
          pcVar9 = param_4 + iVar2;
          goto LAB_00033e12;
        }
        uVar5 = FUN_00032234(0x8a33);
        iVar2 = FUN_000335c4(uVar5,"getcwd",__s,0x8a33);
        if (!bVar7) goto LAB_00033e26;
LAB_00033f5c:
        if (iVar2 != 0) goto LAB_00033e26;
      }
    }
  }
  __s = param_2;
  if (param_2 != param_4) goto LAB_00033dca;
LAB_00033e26:
  sqlite3_free(pcVar11);
  return iVar2;
}
