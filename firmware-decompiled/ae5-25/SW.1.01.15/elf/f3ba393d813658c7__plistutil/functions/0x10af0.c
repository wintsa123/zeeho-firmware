// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、strcmp、free、strrchr、printf，使用字符串 "--infile"，并访问全局量 LAB_00010b84，根据条件分支处理。
// 名称：FUN_00010af0
// 地址：0x10af0
// 组件：plistutil
// 反编译器：Ghidra 12.2

undefined4 FUN_00010af0(int param_1,undefined4 *param_2)

{
  char cVar1;
  void *__ptr;
  undefined4 *__ptr_00;
  int iVar2;
  int iVar3;
  FILE *pFVar4;
  undefined1 *__ptr_01;
  uint __size;
  ssize_t sVar5;
  undefined1 *puVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_8c;
  void *local_88;
  size_t local_84;
  stat local_80;

  local_8c = 0;
  local_88 = (void *)0x0;
  local_84 = 0;
  __ptr_00 = calloc(0xc,1);
  *(undefined1 *)((int)__ptr_00 + 10) = 0;
  if (1 < param_1) {
    iVar3 = 1;
LAB_00010b84:
    do {
      pcVar9 = (char *)param_2[iVar3];
      iVar2 = strcmp(pcVar9,"--infile");
      if ((iVar2 == 0) ||
         (((cVar1 = *pcVar9, cVar1 == '-' && (pcVar9[1] == 'i')) && (pcVar9[2] == '\0')))) {
        iVar2 = iVar3 + 1;
        if (param_1 != iVar2) {
          *__ptr_00 = param_2[iVar3 + 1];
          goto LAB_00010b7e;
        }
LAB_00010cee:
        free(__ptr_00);
LAB_00010cf4:
        pcVar8 = (char *)*param_2;
        pcVar9 = strrchr(pcVar8,0x2f);
        if (pcVar9 != (char *)0x0) {
          pcVar8 = pcVar9 + 1;
        }
        printf("Usage: %s [OPTIONS] [-i FILE] [-o FILE]\n",pcVar8);
        putchar(10);
        puts("Convert a plist FILE from binary to XML format or vice-versa.");
        putchar(10);
        puts("OPTIONS:");
        puts("  -i, --infile FILE       Optional FILE to convert from or stdin if - or not used");
        puts("  -o, --outfile FILE      Optional FILE to convert to or stdout if - or not used");
        puts("  -f, --format [bin|xml]  Force output format, regardless of input type");
        puts("  -d, --debug             Enable extended debug output");
        puts("  -v, --version           Print version information");
        putchar(10);
        puts("Homepage:    <https://libimobiledevice.org>");
        puts("Bug Reports: <https://github.com/libimobiledevice/libplist/issues>");
        return 0;
      }
      iVar2 = strcmp(pcVar9,"--outfile");
      if ((iVar2 != 0) && (((cVar1 != '-' || (pcVar9[1] != 'o')) || (pcVar9[2] != '\0')))) {
        iVar2 = strcmp(pcVar9,"--format");
        if ((iVar2 == 0) || (iVar2 = strcmp(pcVar9,"-f"), iVar2 == 0)) {
          iVar2 = iVar3 + 1;
          if (param_1 == iVar2) goto LAB_00010cee;
          pcVar9 = (char *)param_2[iVar3 + 1];
          iVar3 = strncmp(pcVar9,"bin",3);
          if (iVar3 == 0) {
            *(undefined1 *)((int)__ptr_00 + 10) = 1;
          }
          else {
            iVar3 = strncmp(pcVar9,"xml",3);
            if (iVar3 != 0) {
              puts("ERROR: Unsupported output format");
              free(__ptr_00);
              goto LAB_00010cf4;
            }
            *(undefined1 *)((int)__ptr_00 + 10) = 2;
          }
        }
        else {
          iVar2 = strcmp(pcVar9,"--debug");
          if ((iVar2 != 0) && (iVar2 = strcmp(pcVar9,"-d"), iVar2 != 0)) {
            iVar3 = strcmp(pcVar9,"--help");
            if ((iVar3 != 0) && (iVar3 = strcmp(pcVar9,"-h"), iVar3 != 0)) {
              iVar3 = strcmp(pcVar9,"--version");
              if ((iVar3 == 0) || (iVar3 = strcmp(pcVar9,"-v"), iVar3 == 0)) {
                printf("plistutil %s\n","2.2.0");
                    /* WARNING: Subroutine does not return */
                exit(0);
              }
              printf("ERROR: Invalid option \'%s\'\n",pcVar9);
            }
            goto LAB_00010cee;
          }
          *(undefined1 *)(__ptr_00 + 2) = 1;
          iVar2 = iVar3;
        }
LAB_00010b7e:
        iVar3 = iVar2 + 1;
        if (param_1 <= iVar2 + 1) break;
        goto LAB_00010b84;
      }
      if (param_1 == iVar3 + 1) goto LAB_00010cee;
      iVar2 = iVar3 + 2;
      __ptr_00[1] = param_2[iVar3 + 1];
      iVar3 = iVar2;
    } while (iVar2 < param_1);
  }
  pcVar9 = (char *)*__ptr_00;
  if ((pcVar9 == (char *)0x0) || ((*pcVar9 == '-' && (pcVar9[1] == '\0')))) {
    __ptr_01 = malloc(0x800);
    if (__ptr_01 == (undefined1 *)0x0) {
      printf("ERROR: Failed to allocate buffer to read from stdin");
      free(__ptr_00);
      return 1;
    }
    *__ptr_01 = 0;
    __size = 0;
    while (sVar5 = read(0,&local_80,1), 0 < sVar5) {
      puVar6 = __ptr_01;
      if ((0x7ff < __size) && (puVar6 = realloc(__ptr_01,__size + 1), puVar6 == (undefined1 *)0x0))
      {
        pcVar9 = "ERROR: Failed to reallocate stdin buffer";
        goto LAB_00010e08;
      }
      puVar6[__size] = (undefined1)local_80.st_dev;
      __size = __size + 1;
      __ptr_01 = puVar6;
    }
    __ptr_01[__size] = 0;
    iVar3 = ferror(stdin);
    if (iVar3 != 0) {
      pcVar9 = "ERROR: reading from stdin.";
LAB_00010e08:
      puts(pcVar9);
      free(__ptr_01);
      free(__ptr_00);
      return 1;
    }
    if ((int)__size < 8) {
      pcVar9 = "ERROR: Input file is too small to contain valid plist data.";
      goto LAB_00010e08;
    }
  }
  else {
    pFVar4 = fopen(pcVar9,"rb");
    if (pFVar4 == (FILE *)0x0) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      printf("ERROR: Could not open input file \'%s\': %s\n",pcVar9,pcVar8);
      free(__ptr_00);
      return 1;
    }
    memset(&local_80,0,0x58);
    iVar3 = fileno(pFVar4);
    __fxstat(3,iVar3,&local_80);
    if (local_80.st_size < 8) {
      puts("ERROR: Input file is too small to contain valid plist data.");
      free(__ptr_00);
      fclose(pFVar4);
      return 0xffffffff;
    }
    __ptr_01 = malloc(local_80.st_size + 1);
    __size = fread(__ptr_01,1,local_80.st_size,pFVar4);
    fclose(pFVar4);
  }
  cVar1 = *(char *)((int)__ptr_00 + 10);
  if (cVar1 == '\0') {
    iVar3 = plist_is_binary(__ptr_01,__size);
    if (iVar3 != 0) {
LAB_00010e58:
      plist_from_bin(__ptr_01,__size,&local_8c);
      plist_to_xml(local_8c,&local_88,&local_84);
      goto LAB_00010c8a;
    }
LAB_00010ea8:
    plist_from_xml(__ptr_01,__size,&local_8c);
    plist_to_bin(local_8c,&local_88,&local_84);
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = plist_is_binary(__ptr_01,__size);
      if (iVar3 == 0) goto LAB_00010ea8;
    }
    else {
      if (cVar1 != '\x02') goto LAB_00010c8a;
      iVar3 = plist_is_binary(__ptr_01,__size);
      if (iVar3 != 0) goto LAB_00010e58;
    }
    local_88 = malloc(__size);
    memcpy(local_88,__ptr_01,__size);
    local_84 = __size;
  }
LAB_00010c8a:
  plist_free(local_8c);
  free(__ptr_01);
  __ptr = local_88;
  if (local_88 == (void *)0x0) {
    puts("ERROR: Failed to convert input file.");
  }
  else {
    pcVar9 = (char *)__ptr_00[1];
    if ((pcVar9 == (char *)0x0) || (iVar3 = strcmp(pcVar9,"-"), iVar3 == 0)) {
      fwrite(__ptr,local_84,1,stdout);
    }
    else {
      pFVar4 = fopen(pcVar9,"wb");
      if (pFVar4 == (FILE *)0x0) {
        piVar7 = __errno_location();
        pcVar8 = strerror(*piVar7);
        printf("ERROR: Could not open output file \'%s\': %s\n",pcVar9,pcVar8);
        free(__ptr_00);
        return 1;
      }
      fwrite(local_88,local_84,1,pFVar4);
      fclose(pFVar4);
    }
    free(local_88);
  }
  free(__ptr_00);
  return 0;
}
