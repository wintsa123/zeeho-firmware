// 功能：实现 avfilter_init_filter：初始化、分配或创建对象并建立所需关联；调用 av_log、strcmp、av_strdup、strchr、strlen，使用字符串 "This filter does not take any options, but op…"，并访问全局量 LAB_000397fc，根据条件分支处理。
// 名称：avfilter_init_filter
// 地址：0x39994
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_init_filter(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uStack_28;
  char *pcStack_24;

  uStack_28 = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    if ((*(undefined4 **)(param_1 + 4))[4] == 0) {
      av_log(param_1,0x10,"This filter does not take any options, but options were provided: %s.\n",
             param_2);
      return -0x16;
    }
    pcVar9 = (char *)**(undefined4 **)(param_1 + 4);
    iVar2 = strcmp(pcVar9,"format");
    if ((((((iVar2 == 0) || (iVar2 = strcmp(pcVar9,"noformat"), iVar2 == 0)) ||
          (iVar2 = strcmp(pcVar9,"frei0r"), iVar2 == 0)) ||
         ((iVar2 = strcmp(pcVar9,"frei0r_src"), iVar2 == 0 ||
          (iVar2 = strcmp(pcVar9,"ocv"), iVar2 == 0)))) ||
        (iVar2 = strcmp(pcVar9,"pan"), iVar2 == 0)) ||
       ((((*pcVar9 == 'p' && (pcVar9[1] == 'p')) && (pcVar9[2] == '\0')) ||
        (iVar2 = strcmp(pcVar9,"aevalsrc"), iVar2 == 0)))) {
      pcVar9 = (char *)av_strdup(param_2);
      pcStack_24 = pcVar9;
      if (pcVar9 == (char *)0x0) {
        iVar2 = -0xc;
        goto LAB_000397fc;
      }
      pcVar10 = (char *)**(undefined4 **)(param_1 + 4);
      iVar3 = strcmp(pcVar10,"frei0r");
      iVar2 = 0;
      if (iVar3 == 0) {
LAB_00039766:
        pcVar5 = pcVar9;
        do {
          iVar2 = iVar2 + -1;
          pcVar4 = strchr(pcVar5,0x3a);
          pcVar5 = pcVar4 + 1;
          if (pcVar4 == (char *)0x0) {
            sVar6 = strlen(pcVar9);
            pcVar5 = pcVar9 + sVar6;
            break;
          }
        } while (iVar2 != -1);
      }
      else {
        iVar3 = strcmp(pcVar10,"ocv");
        iVar2 = 0;
        if (iVar3 == 0) goto LAB_00039766;
        iVar2 = strcmp(pcVar10,"frei0r_src");
        if (iVar2 == 0) {
          iVar2 = 2;
          goto LAB_00039766;
        }
        pcVar5 = pcVar9;
      }
      pcVar5 = strchr(pcVar5,0x3a);
      iVar2 = strcmp(pcVar10,"aevalsrc");
      pcVar10 = pcVar5;
      if (iVar2 == 0) {
        bVar1 = false;
        while (pcVar10 = pcVar5 + 1, pcVar5 != (char *)0x0) {
          if (pcVar5[1] == ':') {
            if (*pcVar5 != ':') goto LAB_000397c2;
            sVar6 = strlen(pcVar5);
            memmove(pcVar5,pcVar10,sVar6);
            goto LAB_000397c8;
          }
          pcVar4 = strchr(pcVar10,0x3d);
          pcVar8 = strchr(pcVar10,0x3a);
          if ((pcVar4 != (char *)0x0) && (pcVar8 == (char *)0x0 || pcVar4 < pcVar8))
          goto LAB_000397c2;
          *pcVar5 = '|';
          bVar1 = true;
          pcVar5 = strchr(pcVar10,0x3a);
        }
        if (bVar1) {
LAB_000397c8:
          av_log(param_1,0x18,"This syntax is deprecated. Use \'|\' to separate the list items.\n");
          pcVar9 = pcStack_24;
        }
      }
      else {
        for (; pcVar10 != (char *)0x0; pcVar10 = strchr(pcVar10 + 1,0x3a)) {
          *pcVar10 = '|';
        }
        bVar1 = false;
        if (pcVar5 != (char *)0x0) {
          bVar1 = true;
        }
LAB_000397c2:
        if (bVar1) goto LAB_000397c8;
      }
      av_log(param_1,0x30,"compat: called with args=[%s]\n",pcVar9);
      iVar2 = FUN_00038540(param_1,&uStack_28,pcStack_24);
      av_freep(&pcStack_24);
    }
    else {
      iVar2 = FUN_00038540(param_1,&uStack_28,param_2);
    }
    if (iVar2 < 0) goto LAB_000397fc;
  }
  iVar2 = avfilter_init_dict(param_1,&uStack_28);
  if ((-1 < iVar2) &&
     (puVar7 = (undefined4 *)av_dict_get(uStack_28,"",0,2), puVar7 != (undefined4 *)0x0)) {
    av_log(param_1,0x10,"No such option: %s.\n",*puVar7);
    iVar2 = -0x54504ff8;
  }
LAB_000397fc:
  av_dict_free(&uStack_28);
  return iVar2;
}
