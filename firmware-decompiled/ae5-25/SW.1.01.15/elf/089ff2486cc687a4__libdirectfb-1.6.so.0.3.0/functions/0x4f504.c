// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen、__errno_location、errno2result、fgets、feof，使用字符串 "keycode %i = %s = %s %s %s %s %i "，并访问全局量 LAB_0004f77a，根据条件分支处理。
// 名称：FUN_0004f504
// 地址：0x4f504
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0004f504(int param_1,char *param_2)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint local_548;
  undefined1 auStack_518 [4];
  int local_514;
  undefined4 local_510;
  uint uStack_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 uStack_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  int local_4f4;
  int local_4f0;
  char local_4ec;
  byte local_428 [204];
  undefined1 auStack_35c [201];
  undefined1 auStack_293 [201];
  undefined1 auStack_1ca [201];
  undefined1 auStack_101 [221];

  iVar6 = *(int *)(param_1 + 0x10);
  __stream = fopen(param_2,"r");
  if (__stream == (FILE *)0x0) {
LAB_0004f77a:
    piVar5 = __errno_location();
    iVar2 = errno2result(*piVar5);
  }
  else {
    uVar11 = 0;
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_548 = 0;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  do {
                    local_510 = uVar11;
                    uStack_50c = uVar12;
                    local_508 = uVar13;
                    local_504 = uVar11;
                    uStack_500 = uVar12;
                    local_4fc = uVar13;
                    local_4f8 = uVar14;
                    pcVar1 = fgets((char *)&local_4f4,200,__stream);
                    if (pcVar1 == (char *)0x0) {
                      iVar6 = feof(__stream);
                      if (iVar6 != 0) {
                        fclose(__stream);
                        return 0;
                      }
                      fclose(__stream);
                      goto LAB_0004f77a;
                    }
                  } while (((char)local_4f4 == '#') || ((short)local_4f4 == 10));
                  if ((local_4f4 != 0x73706163) || ((local_4f0 != 0x6b636f6c || (local_4ec != ':')))
                     ) break;
                  local_548 = local_548 | 4;
                }
                if ((local_4f4 != 0x7061633a) || ((local_4f0 != 0x636f6c73 || (local_4ec != 'k'))))
                break;
                local_548 = local_548 & 0xfffffffb;
              }
              if ((local_4f4 != 0x6c6d756e) || (local_4f0 != 0x3a6b636f)) break;
              local_548 = local_548 | 2;
            }
            if ((local_4f4 != 0x6d756e3a) || (local_4f0 != 0x6b636f6c)) break;
            local_548 = local_548 & 0xfffffffd;
          }
          iVar2 = __isoc99_sscanf(&local_4f4," keycode %i = %s = %s %s %s %s %i\n",&local_514,
                                  local_428,auStack_35c,auStack_293,auStack_1ca,auStack_101,
                                  auStack_518);
          if (iVar2 - 3U < 4) break;
          if (-1 < *direct_config << 0x1e) {
            direct_messages_info("DirectFB/Input: skipped erroneous input line %s\n",&local_4f4);
          }
        }
        if ((local_514 <= *(int *)(iVar6 + 0x7c)) && (*(int *)(iVar6 + 0x78) <= local_514)) break;
        if (-1 < *direct_config << 0x1e) {
          direct_messages_info("DirectFB/Input: skipped keycode %d out of range\n");
        }
      }
      uStack_50c = local_548;
      sVar3 = strlen((char *)local_428);
      uVar7 = 0;
      pbVar9 = local_428;
      while (bVar10 = uVar7 < sVar3, uVar7 = uVar7 + 1, bVar10) {
        if (*pbVar9 - 0x61 < 0x1a) {
          *pbVar9 = *pbVar9 - 0x20;
          sVar3 = strlen((char *)local_428);
        }
        pbVar9 = pbVar9 + 1;
      }
      iVar8 = 0;
      do {
        iVar4 = strcmp((char *)local_428,*(char **)(KeyIdentifierNames + iVar8 * 8 + 4));
        if (iVar4 == 0) {
          local_508 = *(undefined4 *)(KeyIdentifierNames + iVar8 * 8);
          goto LAB_0004f684;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x75);
      local_508 = 0xf600;
LAB_0004f684:
      if (iVar2 == 5) {
LAB_0004f798:
        local_4fc = FUN_0004f464(auStack_1ca);
LAB_0004f7a0:
        uStack_500 = FUN_0004f464(auStack_293);
        local_504 = FUN_0004f464(auStack_35c);
        if (iVar2 == 4) goto LAB_0004f7be;
        if (iVar2 != 5) goto LAB_0004f6a0;
LAB_0004f7c0:
        local_4f8 = uStack_500;
      }
      else {
        if (iVar2 == 6) {
          local_4f8 = FUN_0004f464(auStack_101);
          goto LAB_0004f798;
        }
        if (iVar2 == 4) goto LAB_0004f7a0;
        local_504 = FUN_0004f464(auStack_35c);
LAB_0004f6a0:
        if (iVar2 == 3) {
          uStack_500 = local_504;
LAB_0004f7be:
          local_4fc = local_504;
          goto LAB_0004f7c0;
        }
      }
      iVar2 = CoreInputDevice_SetKeymapEntry(param_1,local_514,&local_510);
    } while (iVar2 == 0);
  }
  return iVar2;
}
