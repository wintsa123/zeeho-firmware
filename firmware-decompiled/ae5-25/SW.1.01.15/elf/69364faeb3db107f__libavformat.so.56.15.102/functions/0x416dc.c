// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_dict_set、av_dict_copy、av_dict_set_int、CARRY4、av_log，使用字符串 "user-agent"，并访问全局量 LAB_0004189a，根据条件分支处理。
// 名称：FUN_000416dc
// 地址：0x416dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000416dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *__haystack;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined1 auStack_1070 [32];
  undefined1 local_1050;
  undefined1 auStack_104c [32];
  undefined1 local_102c;
  undefined4 local_1028 [1025];

  iVar3 = *(int *)(*(int *)(param_2 + 0x1110) +
                  (*(int *)(param_2 + 0x111c) - *(int *)(param_2 + 0x1108)) * 4);
  uStack_1078 = 0;
  uStack_1074 = 0;
  av_dict_set(&uStack_1078,"user-agent",*(undefined4 *)(param_1 + 0x34),0);
  av_dict_set(&uStack_1078,"cookies",*(undefined4 *)(param_1 + 0x38),0);
  av_dict_set(&uStack_1078,"headers",*(undefined4 *)(param_1 + 0x3c),0);
  av_dict_set(&uStack_1078,"seekable","0",0);
  av_dict_copy(&uStack_1074,uStack_1078,0);
  if (-1 < *(int *)(iVar3 + 0x14)) {
    av_dict_set_int(&uStack_1078,"offset",*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),0)
    ;
    av_dict_set_int(&uStack_1078,"end_offset",*(uint *)(iVar3 + 0x10) + *(uint *)(iVar3 + 8),
                    *(int *)(iVar3 + 0x14) +
                    *(int *)(iVar3 + 0xc) +
                    (uint)CARRY4(*(uint *)(iVar3 + 0x10),*(uint *)(iVar3 + 8)),0);
  }
  uVar2 = *(undefined4 *)(param_2 + 0x1094);
  av_log(*(undefined4 *)(param_2 + 0x1090),0x28,
         "HLS request for url \'%s\', offset %lld, playlist %d\n",*(undefined4 *)(iVar3 + 0x18),
         *(undefined8 *)(iVar3 + 8),uVar2);
  if (*(int *)(iVar3 + 0x20) == 0) {
    uVar5 = ffurl_open(param_2 + 0x108c,*(undefined4 *)(iVar3 + 0x18),1,
                       *(int *)(param_2 + 0x1090) + 0x488,&uStack_1078);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    if (iVar1 != 0) goto LAB_0004189a;
    iVar1 = *(int *)(iVar3 + 0x20);
  }
  else {
    if (*(int *)(iVar3 + 0x20) != 1) {
      iVar1 = -0x26;
      goto LAB_0004189a;
    }
    pcVar4 = *(char **)(iVar3 + 0x1c);
    iVar1 = strcmp(pcVar4,(char *)(param_2 + 0x1130));
    if (iVar1 != 0) {
      uVar6 = ZEXT48(&uStack_1074);
      iVar1 = ffurl_open(local_1028,pcVar4,1,*(int *)(param_2 + 0x1090) + 0x488,&uStack_1074);
      if (iVar1 == 0) {
        iVar1 = ffurl_read_complete(local_1028[0],param_2 + 0x2130,0x10);
        if (iVar1 != 0x10) {
          av_log(0,0x10,"Unable to read key file %s\n",*(undefined4 *)(iVar3 + 0x1c),uVar6,uVar2);
        }
        ffurl_close(local_1028[0]);
      }
      else {
        av_log(0,0x10,"Unable to open key file %s\n",*(undefined4 *)(iVar3 + 0x1c),uVar6,uVar2);
      }
      av_strlcpy((char *)(param_2 + 0x1130),*(undefined4 *)(iVar3 + 0x1c),0x1000);
    }
    FUN_000a4058(auStack_1070,iVar3 + 0x24,0x10,0);
    FUN_000a4058(auStack_104c,param_2 + 0x2130,0x10,0);
    local_102c = 0;
    local_1050 = 0;
    __haystack = *(char **)(iVar3 + 0x18);
    pcVar4 = strstr(__haystack,"://");
    if (pcVar4 == (char *)0x0) {
      snprintf((char *)local_1028,0x1000,"crypto:%s",__haystack);
    }
    else {
      snprintf((char *)local_1028,0x1000,"crypto+%s",__haystack);
    }
    iVar1 = FUN_0002d27c(param_2 + 0x108c,local_1028,1,*(int *)(param_2 + 0x1090) + 0x488);
    if (iVar1 < 0) goto LAB_0004189a;
    av_opt_set(*(undefined4 *)(*(int *)(param_2 + 0x108c) + 8),&DAT_000b1ba0,auStack_104c,0);
    av_opt_set(*(undefined4 *)(*(int *)(param_2 + 0x108c) + 8),&DAT_000b1bc4,auStack_1070,0);
    uVar5 = FUN_0002d530(*(undefined4 *)(param_2 + 0x108c),&uStack_1078);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    if (iVar1 < 0) {
      ffurl_close(*(undefined4 *)(param_2 + 0x108c));
      *(undefined4 *)(param_2 + 0x108c) = 0;
      goto LAB_0004189a;
    }
    iVar1 = *(int *)(iVar3 + 0x20);
  }
  if ((iVar1 == 0) &&
     (iVar1 = ffurl_seek(*(undefined4 *)(param_2 + 0x108c),uVar2,*(undefined4 *)(iVar3 + 8),
                         *(undefined4 *)(iVar3 + 0xc),0), iVar1 < 0)) {
    av_log(*(undefined4 *)(param_2 + 0x1090),0x10,
           "Unable to seek to offset %lld of HLS segment \'%s\'\n",*(undefined4 *)(iVar3 + 0x18),
           *(undefined8 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x18));
    ffurl_close(*(undefined4 *)(param_2 + 0x108c));
    *(undefined4 *)(param_2 + 0x108c) = 0;
  }
  else {
    iVar1 = 0;
  }
LAB_0004189a:
  av_dict_free(&uStack_1078);
  av_dict_free(&uStack_1074);
  *(undefined8 *)(param_2 + 0x1120) = 0;
  return iVar1;
}
