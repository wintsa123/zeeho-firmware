// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000bdc48、FUN_000bd78c、FUN_000bddf4、xmlStrdup、xmlDictLookup，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB_000be0be，根据条件分支处理。
// 名称：FUN_000bdfac
// 地址：0xbdfac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bdfac(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;

  pcVar1 = (char *)*param_1;
  while( true ) {
    uVar5 = (uint)(byte)(*pcVar1 - 9);
    uVar6 = ~(0x800013U >> uVar5) & 1;
    if (0x17 < uVar5) {
      uVar6 = 1;
    }
    if (uVar6 != 0) break;
    do {
    } while (*pcVar1 == '\0');
    *param_1 = pcVar1 + 1;
    pcVar1 = pcVar1 + 1;
  }
  pcVar1 = (char *)FUN_000bdc48(param_1,param_1 + 3);
  pcVar7 = (char *)*param_1;
  if (pcVar1 == (char *)0x0) {
    if (*pcVar7 == '*') {
      iVar2 = FUN_000bd78c(param_1[4],4,0,0);
      if (iVar2 != 0) {
        return;
      }
      if (*(char *)*param_1 == '\0') {
        return;
      }
      *param_1 = (char *)*param_1 + 1;
      return;
    }
LAB_000be0be:
    param_1[2] = 1;
    return;
  }
  if (*pcVar7 != ':') {
    FUN_000bd78c(param_1[4],4,pcVar1,0);
    return;
  }
  *param_1 = pcVar7 + 1;
  if (((byte)(pcVar7[1] - 9) < 0x18) &&
     ((int)((0x800013U >> (uint)(byte)(pcVar7[1] - 9)) << 0x1f) < 0)) {
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)();
    }
    goto LAB_000be0be;
  }
  iVar2 = FUN_000bddf4(param_1,param_1 + 3);
  if ((*pcVar1 == 'x') && (((pcVar1[1] == 'm' && (pcVar1[2] == 'l')) && (pcVar1[3] == '\0')))) {
    if (*(int *)(param_1[4] + 4) == 0) {
      iVar8 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
    }
    else {
      iVar8 = xmlDictLookup(*(int *)(param_1[4] + 4),"http://www.w3.org/XML/1998/namespace",
                            0xffffffff);
    }
LAB_000be068:
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)(pcVar1);
    }
    if (iVar2 == 0) {
      if (*(char *)*param_1 == '*') {
        *param_1 = (char *)*param_1 + 1;
        iVar4 = FUN_000bd78c(param_1[4],4,0,iVar8);
        if (iVar4 == 0) {
          return;
        }
      }
      else {
        param_1[2] = 1;
      }
      if (iVar8 == 0) {
        return;
      }
    }
    else {
      iVar4 = FUN_000bd78c(param_1[4],4,iVar2,iVar8);
      if (iVar4 == 0) {
        return;
      }
      if (iVar8 == 0) goto LAB_000be094;
    }
LAB_000be086:
    if (*(int *)(param_1[4] + 4) == 0) {
      (*xmlFree)(iVar8);
    }
  }
  else {
    if (0 < (int)param_1[7]) {
      iVar8 = 0;
      iVar4 = iVar8;
      do {
        iVar3 = xmlStrEqual(*(undefined4 *)(param_1[6] + iVar8 + 4),pcVar1);
        if (iVar3 != 0) {
          if (*(int *)(param_1[4] + 4) == 0) {
            iVar8 = xmlStrdup(*(undefined4 *)(param_1[6] + iVar8));
          }
          else {
            iVar8 = xmlDictLookup(*(int *)(param_1[4] + 4),*(undefined4 *)(param_1[6] + iVar8),
                                  0xffffffff);
          }
          if (iVar4 < (int)param_1[7]) goto LAB_000be068;
          param_1[2] = 1;
          if (iVar8 != 0) goto LAB_000be086;
          goto LAB_000be08e;
        }
        iVar4 = iVar4 + 1;
        iVar8 = iVar8 + 8;
      } while (iVar4 < (int)param_1[7]);
    }
    param_1[2] = 1;
  }
LAB_000be08e:
  if (iVar2 == 0) {
    return;
  }
LAB_000be094:
  if (*(int *)(param_1[4] + 4) == 0) {
    (*xmlFree)(iVar2);
    return;
  }
  return;
}
