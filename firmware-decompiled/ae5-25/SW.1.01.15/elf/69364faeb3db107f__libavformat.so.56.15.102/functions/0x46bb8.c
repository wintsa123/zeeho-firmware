// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、FUN_0009c294、strlen、av_malloc、snprintf，使用字符串 "Authorization: Basic"，并访问全局量 LAB_00046ec0，根据条件分支处理。
// 名称：FUN_00046bb8
// 地址：0x46bb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

char * FUN_00046bb8(int *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  size_t sVar13;
  size_t sVar14;
  int *__s;
  char *__s1;
  char *pcVar15;
  char *pcVar16;
  int *local_fc;
  undefined4 local_cc;
  undefined4 local_c8;
  char acStack_c4 [12];
  undefined1 auStack_b8 [16];
  char acStack_a8 [16];
  undefined1 local_98;
  undefined1 auStack_94 [32];
  undefined1 local_74;
  undefined1 auStack_70 [32];
  undefined1 local_50;
  char acStack_4c [32];
  undefined1 local_2c;

  param_1[0xd7] = 0;
  if ((param_2 != (char *)0x0) && (pcVar1 = strchr(param_2,0x3a), pcVar1 != (char *)0x0)) {
    if (*param_1 == 1) {
      pcVar1 = (char *)FUN_0009c294(param_2);
      if (pcVar1 != (char *)0x0) {
        sVar5 = strlen(pcVar1);
        iVar3 = ((sVar5 + 2) / 3) * 4;
        sVar5 = iVar3 + 0x1f;
        pcVar15 = (char *)av_malloc(sVar5);
        if (pcVar15 != (char *)0x0) {
          snprintf(pcVar15,sVar5,"Authorization: Basic ");
          sVar6 = strlen(pcVar15);
          sVar7 = strlen(pcVar1);
          av_base64_encode(pcVar15 + sVar6,iVar3 + 1,pcVar1,sVar7);
          av_strlcat(pcVar15 + sVar6,"\r\n",sVar5 - sVar6);
        }
        av_free(pcVar1);
        return pcVar15;
      }
    }
    else if ((*param_1 == 2) && (pcVar1 = (char *)FUN_0009c294(param_2), pcVar1 != (char *)0x0)) {
      pcVar2 = strchr(pcVar1,0x3a);
      pcVar15 = (char *)0x0;
      if (pcVar2 != (char *)0x0) {
        pcVar15 = pcVar2 + 1;
        *pcVar2 = '\0';
        param_1[0xd6] = param_1[0xd6] + 1;
        snprintf(acStack_c4,9,"%08x");
        local_cc = av_get_random_seed();
        local_c8 = av_get_random_seed();
        FUN_000a4058(acStack_a8,&local_cc,8,1);
        local_98 = 0;
        iVar3 = av_md5_alloc();
        if (iVar3 != 0) {
          av_md5_init();
          __s = param_1 + 1;
          pcVar2 = (char *)0x0;
          FUN_00046a2c(iVar3,pcVar1,":",__s,":",pcVar15,0);
          av_md5_final(iVar3,auStack_b8);
          FUN_000a4058(auStack_94,auStack_b8,0x10,1);
          local_74 = 0;
          if (((char)param_1[0x7e] != '\0') &&
             (((((char)param_1[0x7e] != 'M' || (*(char *)((int)param_1 + 0x1f9) != 'D')) ||
               (*(char *)((int)param_1 + 0x1fa) != '5')) ||
              (*(char *)((int)param_1 + 0x1fb) != '\0')))) {
            pcVar2 = (char *)strcmp((char *)(param_1 + 0x7e),"MD5-sess");
            if (pcVar2 != (char *)0x0) {
              pcVar15 = (char *)0x0;
              av_free(iVar3);
              goto LAB_00046ec0;
            }
            av_md5_init(iVar3);
            pcVar15 = acStack_a8;
            FUN_00046a2c(iVar3,auStack_94,":",param_1 + 0x33,":",acStack_a8,0);
            av_md5_final(iVar3,auStack_b8);
            FUN_000a4058(auStack_94,auStack_b8,0x10,1);
          }
          local_fc = param_1 + 0x33;
          local_74 = 0;
          av_md5_init(iVar3);
          FUN_00046a2c(iVar3,param_4,":",param_3,0);
          __s1 = (char *)((int)param_1 + 0x202);
          av_md5_final(iVar3,auStack_b8);
          FUN_000a4058(auStack_70,auStack_b8,0x10,1);
          local_50 = 0;
          av_md5_init(iVar3);
          pcVar16 = (char *)0x0;
          FUN_00046a2c(iVar3,auStack_94,":",local_fc,0);
          iVar4 = strcmp(__s1,"auth");
          if ((iVar4 == 0) || (iVar4 = strcmp(__s1,"auth-int"), iVar4 == 0)) {
            pcVar15 = ":";
            pcVar16 = acStack_a8;
            pcVar2 = __s1;
            FUN_00046a2c(iVar3,":",acStack_c4,":",acStack_a8,":",__s1,0);
          }
          FUN_00046a2c(iVar3,":",auStack_70,0,pcVar16,pcVar15,pcVar2);
          av_md5_final(iVar3,auStack_b8);
          FUN_000a4058(acStack_4c,auStack_b8,0x10,1);
          local_2c = 0;
          av_free(iVar3);
          if ((*(char *)((int)param_1 + 0x202) == '\0') || (iVar3 = strcmp(__s1,"auth"), iVar3 == 0)
             ) {
            sVar5 = strlen(pcVar1);
            sVar6 = strlen((char *)__s);
            sVar7 = strlen((char *)local_fc);
            sVar8 = strlen(param_3);
            sVar9 = strlen(acStack_4c);
            sVar10 = strlen((char *)(param_1 + 0x7e));
            sVar11 = strlen((char *)(param_1 + 0x88));
            sVar12 = strlen(__s1);
            sVar13 = strlen(acStack_a8);
            sVar14 = strlen(acStack_c4);
            sVar14 = sVar12 + sVar11 + sVar6 + sVar5 + 0x96 + sVar7 + sVar8 + sVar9 + sVar10 +
                     sVar13 + sVar14;
            pcVar15 = (char *)av_malloc(sVar14);
            if (pcVar15 != (char *)0x0) {
              snprintf(pcVar15,sVar14,"Authorization: Digest ");
              av_strlcatf(pcVar15,sVar14,"username=\"%s\"",pcVar1);
              av_strlcatf(pcVar15,sVar14,",realm=\"%s\"",__s);
              av_strlcatf(pcVar15,sVar14,",nonce=\"%s\"",local_fc);
              av_strlcatf(pcVar15,sVar14,",uri=\"%s\"",param_3);
              av_strlcatf(pcVar15,sVar14,",response=\"%s\"",acStack_4c);
              if ((char)param_1[0x7e] != '\0') {
                av_strlcatf(pcVar15,sVar14,",algorithm=\"%s\"",param_1 + 0x7e);
              }
              if ((char)param_1[0x88] != '\0') {
                av_strlcatf(pcVar15,sVar14,",opaque=\"%s\"",param_1 + 0x88);
              }
              if (*(char *)((int)param_1 + 0x202) != '\0') {
                av_strlcatf(pcVar15,sVar14,",qop=\"%s\"",__s1);
                av_strlcatf(pcVar15,sVar14,",cnonce=\"%s\"",acStack_a8);
                av_strlcatf(pcVar15,sVar14,",nc=%s",acStack_c4);
              }
              av_strlcatf(pcVar15,sVar14,"\r\n");
              goto LAB_00046ec0;
            }
          }
        }
        pcVar15 = (char *)0x0;
      }
LAB_00046ec0:
      av_free(pcVar1);
      return pcVar15;
    }
  }
  return (char *)0x0;
}
