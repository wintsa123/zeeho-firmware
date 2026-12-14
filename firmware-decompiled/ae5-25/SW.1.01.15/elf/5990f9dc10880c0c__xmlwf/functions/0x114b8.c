// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 XML_GetFeatureList、XML_ExpatVersion、fprintf、fputs、fputc，使用字符串 "%s using %s "，并访问全局量 LAB_000114ea，按多分支选择处理路径。
// 名称：FUN_000114b8
// 地址：0x114b8
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_000114b8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  size_t __n;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  FILE *pFVar13;
  char *pcVar14;
  int iVar15;
  char *__s;
  undefined4 uVar16;
  int iVar17;
  int extraout_r12;
  uint local_44;
  char *local_3c;

  if (1 < param_1) {
    uVar16 = 0;
    iVar17 = 0;
    iVar12 = 0;
    iVar15 = 1;
    pcVar14 = (char *)0x0;
    local_44 = 1;
    bVar1 = false;
    bVar3 = false;
    bVar2 = false;
    local_3c = (char *)0x0;
LAB_000114ea:
    pcVar9 = (char *)param_2[iVar15];
    if (iVar12 == 0) {
      if (*pcVar9 != '-') {
LAB_0001151a:
        if (param_1 <= iVar15) {
          return 0;
        }
        goto LAB_000116e6;
      }
      if (pcVar9[1] == '-') {
        if (pcVar9[2] != '\0') goto switchD_0001176e_caseD_66;
        iVar15 = iVar15 + 1;
        if (param_1 != iVar15) goto LAB_0001151a;
        goto LAB_000117ba;
      }
      switch(pcVar9[1]) {
      case 'c':
        iVar12 = 1;
        goto switchD_00011938_caseD_0;
      case 'd':
        iVar5 = 1;
        goto switchD_00011938_caseD_1;
      case 'e':
        iVar5 = 1;
        goto switchD_00011938_caseD_2;
      case 'h':
        goto switchD_0001176e_caseD_68;
      case 'm':
        iVar12 = 1;
        goto switchD_00011938_caseD_a;
      case 'n':
        iVar12 = 1;
        goto switchD_00011938_caseD_b;
      case 'p':
        iVar12 = 1;
        goto switchD_00011938_caseD_d;
      case 'r':
        iVar12 = 1;
        goto switchD_00011938_caseD_f;
      case 's':
        iVar12 = 1;
        goto switchD_00011938_caseD_10;
      case 't':
        iVar12 = 1;
        goto switchD_00011938_caseD_11;
      case 'v':
        goto switchD_0001176e_caseD_76;
      case 'w':
        iVar12 = 1;
        goto switchD_00011938_caseD_14;
      case 'x':
        iVar12 = 1;
        goto switchD_00011938_caseD_15;
      }
    }
    else {
      if ((byte)pcVar9[iVar12] != 0) {
        uVar11 = (byte)pcVar9[iVar12] - 99;
        if (0x15 < (uVar11 & 0xff)) goto switchD_0001176e_caseD_66;
        iVar5 = iVar12;
        switch(uVar11) {
        case 0:
switchD_00011938_caseD_0:
          bVar3 = false;
          iVar12 = iVar12 + 1;
          iVar17 = 99;
          break;
        case 1:
switchD_00011938_caseD_1:
          pcVar14 = pcVar9 + iVar5 + 1;
          if (pcVar9[iVar5 + 1] == '\0') {
            iVar15 = iVar15 + 1;
            if (param_1 == iVar15) goto switchD_0001176e_caseD_66;
            pcVar14 = (char *)param_2[iVar15];
          }
          goto LAB_0001182c;
        case 2:
switchD_00011938_caseD_2:
          local_3c = pcVar9 + iVar5 + 1;
          if (pcVar9[iVar5 + 1] == '\0') {
            iVar15 = iVar15 + 1;
            if (param_1 == iVar15) goto switchD_0001176e_caseD_66;
            local_3c = (char *)param_2[iVar15];
          }
LAB_0001182c:
          iVar15 = iVar15 + 1;
          iVar12 = 0;
          break;
        default:
          goto switchD_0001176e_caseD_66;
        case 5:
          goto switchD_0001176e_caseD_68;
        case 10:
switchD_00011938_caseD_a:
          iVar12 = iVar12 + 1;
          iVar17 = 0x6d;
          break;
        case 0xb:
switchD_00011938_caseD_b:
          iVar12 = iVar12 + 1;
          bVar3 = true;
          break;
        case 0xd:
switchD_00011938_caseD_d:
          uVar16 = 2;
        case 0x15:
switchD_00011938_caseD_15:
          iVar12 = iVar12 + 1;
          local_44 = local_44 | 2;
          break;
        case 0xf:
switchD_00011938_caseD_f:
          iVar12 = iVar12 + 1;
          local_44 = local_44 & 0xfffffffe;
          break;
        case 0x10:
switchD_00011938_caseD_10:
          iVar12 = iVar12 + 1;
          bVar1 = true;
          break;
        case 0x11:
switchD_00011938_caseD_11:
          iVar12 = iVar12 + 1;
          iVar17 = 0x74;
          break;
        case 0x13:
switchD_0001176e_caseD_76:
          pcVar9 = (char *)*param_2;
          piVar7 = (int *)XML_GetFeatureList();
          pFVar13 = stdout;
          cVar8 = *pcVar9;
          pcVar14 = pcVar9;
          if (cVar8 != '\0') {
            do {
              if (cVar8 == '/') {
                pcVar14 = pcVar9 + 1;
              }
              pcVar9 = pcVar9 + 1;
              cVar8 = *pcVar9;
            } while (cVar8 != '\0');
          }
          pcVar9 = (char *)XML_ExpatVersion();
          fprintf(pFVar13,"%s using %s\n",pcVar14,pcVar9);
          if (piVar7 == (int *)0x0) {
            return 0;
          }
          if (*piVar7 == 0) {
            return 0;
          }
          fputs((char *)piVar7[1],stdout);
          if (piVar7[2] != 0) {
            fprintf(stdout,"=%ld");
          }
          for (; piVar7[3] != 0; piVar7 = piVar7 + 3) {
            fprintf(stdout,", %s",piVar7[4]);
            if (piVar7[5] != 0) {
              fprintf(stdout,"=%ld");
            }
          }
          fputc(10,stdout);
          return 0;
        case 0x14:
switchD_00011938_caseD_14:
          iVar12 = iVar12 + 1;
          bVar2 = true;
        }
        if (param_1 <= iVar15) goto LAB_000117b2;
        goto LAB_000114ea;
      }
      if (iVar12 != 1) goto LAB_0001182c;
    }
switchD_0001176e_caseD_66:
    FUN_00011f58(*param_2,2);
switchD_0001176e_caseD_68:
    FUN_00011f58(*param_2,0);
    iVar17 = extraout_r12;
    goto LAB_0001151a;
  }
  uVar16 = 0;
  iVar17 = 0;
  pcVar14 = (char *)0x0;
  iVar15 = 1;
  local_44 = 0;
  bVar1 = false;
  bVar3 = false;
  bVar2 = false;
  local_3c = (char *)0x0;
LAB_000117b2:
  if (param_1 == iVar15) {
LAB_000117ba:
    iVar15 = iVar15 + -1;
    iVar12 = 1;
    local_44 = local_44 & 0xfffffffe;
LAB_000116e6:
    do {
      if (bVar3) {
        puVar6 = (undefined4 *)XML_ParserCreateNS(local_3c,1);
        if (!bVar1) goto LAB_00011546;
LAB_000116fe:
        XML_SetNotStandaloneHandler(puVar6,&LAB_00011b60_1);
        XML_SetParamEntityParsing(puVar6,uVar16);
        if (iVar17 == 0x74) goto LAB_00011716;
LAB_00011556:
        if (pcVar14 == (char *)0x0) {
          pFVar13 = (FILE *)0x0;
          pcVar9 = (char *)0x0;
        }
        else {
          if (iVar12 == 0) {
            __s = (char *)param_2[iVar15];
            pcVar9 = strrchr(__s,0x2f);
            if (pcVar9 != (char *)0x0) {
              __s = pcVar9 + 1;
            }
            sVar4 = strlen(__s);
          }
          else {
            sVar4 = 5;
            __s = "STDIN";
          }
          __n = strlen(pcVar14);
          pcVar9 = malloc(__n + sVar4 + 2);
          memcpy(pcVar9,pcVar14,__n);
          pcVar9[__n] = '/';
          strcpy(pcVar9 + __n + 1,__s);
          pFVar13 = fopen(pcVar9,"wb");
          if (pFVar13 == (FILE *)0x0) {
            perror(pcVar9);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          setvbuf(pFVar13,(char *)0x0,0,0x4000);
          XML_SetUserData(puVar6,pFVar13);
          if (iVar17 == 99) {
            XML_UseParserAsHandlerArg(puVar6);
            XML_SetDefaultHandler(puVar6,&LAB_00011c1c_1);
            XML_SetElementHandler(puVar6,&LAB_00012134_1,&LAB_00012130_1);
            XML_SetCharacterDataHandler(puVar6,&LAB_0001212c_1);
            XML_SetProcessingInstructionHandler(puVar6,&LAB_00012610_1);
          }
          else if (iVar17 == 0x6d) {
            XML_UseParserAsHandlerArg(puVar6);
            XML_SetElementHandler(puVar6,0x12511,0x124dd);
            XML_SetProcessingInstructionHandler(puVar6,0x12491);
            XML_SetCommentHandler(puVar6,&DAT_00012441);
            XML_SetCdataSectionHandler(puVar6,&DAT_0001240d,0x123d9);
            XML_SetCharacterDataHandler(puVar6,0x1238d);
            XML_SetDoctypeDeclHandler(puVar6,&DAT_00012359,0x12325);
            XML_SetEntityDeclHandler(puVar6,0x12209);
            XML_SetNotationDeclHandler(puVar6,0x12191);
            XML_SetNamespaceDeclHandler(puVar6,&DAT_00011edd,&DAT_00011eb9);
            fwrite("<document>\n",1,0xb,(FILE *)*puVar6);
          }
          else {
            if (bVar3) {
              XML_SetElementHandler(puVar6,0x11ff9,0x11ca9);
            }
            else {
              XML_SetElementHandler(puVar6,0x11f7d,&DAT_00011c7d);
            }
            XML_SetCharacterDataHandler(puVar6,0x11d05);
            XML_SetProcessingInstructionHandler(puVar6,0x11c39);
          }
        }
      }
      else {
        puVar6 = (undefined4 *)XML_ParserCreate(local_3c);
        if (bVar1) goto LAB_000116fe;
LAB_00011546:
        XML_SetParamEntityParsing(puVar6,uVar16);
        if (iVar17 != 0x74) goto LAB_00011556;
LAB_00011716:
        pcVar9 = (char *)0x0;
        XML_SetElementHandler(puVar6,&DAT_00011b59,&DAT_00011b5d);
        XML_SetCharacterDataHandler(puVar6,&DAT_00011b55);
        XML_SetProcessingInstructionHandler(puVar6,&DAT_0001260d);
        pFVar13 = (FILE *)0x0;
        pcVar14 = (char *)0x0;
      }
      if (bVar2) {
        XML_SetUnknownEncodingHandler(puVar6,0x11b65,0);
      }
      uVar10 = 0;
      if (iVar12 == 0) {
        uVar10 = param_2[iVar15];
      }
      iVar5 = FUN_0001289c(puVar6,uVar10,local_44);
      if (pcVar14 != (char *)0x0) {
        if (iVar17 == 0x6d) {
          fwrite("</document>\n",1,0xc,(FILE *)*puVar6);
        }
        fclose(pFVar13);
        if (iVar5 == 0) {
          remove(pcVar9);
                    /* WARNING: Subroutine does not return */
          exit(2);
        }
        free(pcVar9);
      }
      iVar15 = iVar15 + 1;
      XML_ParserFree(puVar6);
    } while (iVar15 < param_1);
  }
  return 0;
}
