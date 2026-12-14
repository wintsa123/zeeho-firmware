// 功能：实现 dfb_input_device_load_keymap：查询、读取或获取所需数据；调用 fopen、__errno_location、errno2result、fgets、feof，使用字符串 "keycode %i = %s = %s %s %s %s %i "，并访问全局量 LAB_0004f77a，根据条件分支处理。
// 名称：dfb_input_device_load_keymap
// 地址：0x504bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_input_device_load_keymap(int param_1,char *param_2)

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
  uint uStack_548;
  undefined1 auStack_518 [4];
  int iStack_514;
  undefined4 uStack_510;
  uint uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  int iStack_4f4;
  int iStack_4f0;
  char cStack_4ec;
  byte abStack_428 [204];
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
    uStack_548 = 0;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  do {
                    uStack_510 = uVar11;
                    uStack_50c = uVar12;
                    uStack_508 = uVar13;
                    uStack_504 = uVar11;
                    uStack_500 = uVar12;
                    uStack_4fc = uVar13;
                    uStack_4f8 = uVar14;
                    pcVar1 = fgets((char *)&iStack_4f4,200,__stream);
                    if (pcVar1 == (char *)0x0) {
                      iVar6 = feof(__stream);
                      if (iVar6 != 0) {
                        fclose(__stream);
                        return 0;
                      }
                      fclose(__stream);
                      goto LAB_0004f77a;
                    }
                  } while (((char)iStack_4f4 == '#') || ((short)iStack_4f4 == 10));
                  if ((iStack_4f4 != 0x73706163) ||
                     ((iStack_4f0 != 0x6b636f6c || (cStack_4ec != ':')))) break;
                  uStack_548 = uStack_548 | 4;
                }
                if ((iStack_4f4 != 0x7061633a) ||
                   ((iStack_4f0 != 0x636f6c73 || (cStack_4ec != 'k')))) break;
                uStack_548 = uStack_548 & 0xfffffffb;
              }
              if ((iStack_4f4 != 0x6c6d756e) || (iStack_4f0 != 0x3a6b636f)) break;
              uStack_548 = uStack_548 | 2;
            }
            if ((iStack_4f4 != 0x6d756e3a) || (iStack_4f0 != 0x6b636f6c)) break;
            uStack_548 = uStack_548 & 0xfffffffd;
          }
          iVar2 = __isoc99_sscanf(&iStack_4f4," keycode %i = %s = %s %s %s %s %i\n",&iStack_514,
                                  abStack_428,auStack_35c,auStack_293,auStack_1ca,auStack_101,
                                  auStack_518);
          if (iVar2 - 3U < 4) break;
          if (-1 < *direct_config << 0x1e) {
            direct_messages_info("DirectFB/Input: skipped erroneous input line %s\n",&iStack_4f4);
          }
        }
        if ((iStack_514 <= *(int *)(iVar6 + 0x7c)) && (*(int *)(iVar6 + 0x78) <= iStack_514)) break;
        if (-1 < *direct_config << 0x1e) {
          direct_messages_info("DirectFB/Input: skipped keycode %d out of range\n");
        }
      }
      uStack_50c = uStack_548;
      sVar3 = strlen((char *)abStack_428);
      uVar7 = 0;
      pbVar9 = abStack_428;
      while (bVar10 = uVar7 < sVar3, uVar7 = uVar7 + 1, bVar10) {
        if (*pbVar9 - 0x61 < 0x1a) {
          *pbVar9 = *pbVar9 - 0x20;
          sVar3 = strlen((char *)abStack_428);
        }
        pbVar9 = pbVar9 + 1;
      }
      iVar8 = 0;
      do {
        iVar4 = strcmp((char *)abStack_428,*(char **)(KeyIdentifierNames + iVar8 * 8 + 4));
        if (iVar4 == 0) {
          uStack_508 = *(undefined4 *)(KeyIdentifierNames + iVar8 * 8);
          goto LAB_0004f684;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x75);
      uStack_508 = 0xf600;
LAB_0004f684:
      if (iVar2 == 5) {
LAB_0004f798:
        uStack_4fc = FUN_0004f464(auStack_1ca);
LAB_0004f7a0:
        uStack_500 = FUN_0004f464(auStack_293);
        uStack_504 = FUN_0004f464(auStack_35c);
        if (iVar2 == 4) goto LAB_0004f7be;
        if (iVar2 != 5) goto LAB_0004f6a0;
LAB_0004f7c0:
        uStack_4f8 = uStack_500;
      }
      else {
        if (iVar2 == 6) {
          uStack_4f8 = FUN_0004f464(auStack_101);
          goto LAB_0004f798;
        }
        if (iVar2 == 4) goto LAB_0004f7a0;
        uStack_504 = FUN_0004f464(auStack_35c);
LAB_0004f6a0:
        if (iVar2 == 3) {
          uStack_500 = uStack_504;
LAB_0004f7be:
          uStack_4fc = uStack_504;
          goto LAB_0004f7c0;
        }
      }
      iVar2 = CoreInputDevice_SetKeymapEntry(param_1,iStack_514,&uStack_510);
    } while (iVar2 == 0);
  }
  return iVar2;
}
