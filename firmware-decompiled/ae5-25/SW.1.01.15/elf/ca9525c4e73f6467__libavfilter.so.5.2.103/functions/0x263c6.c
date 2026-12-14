// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_log、av_parse_video_size、snprintf、av_opt_set、sws_get_class，使用字符串 "Size and width/height expressions cannot be s…"，并访问全局量 DAT_00087b40，根据条件分支处理。
// 名称：FUN_000263c6
// 地址：0x263c6
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000263c6(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38 [8];

  iVar4 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(iVar4 + 0x3c);
  if (*(int *)(iVar4 + 0x1c) == 0) {
    if ((iVar3 != 0) && (*(int *)(iVar4 + 0x40) == 0)) {
      *(int *)(iVar4 + 0x1c) = iVar3;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
    }
  }
  else if ((iVar3 != 0) || (*(int *)(iVar4 + 0x40) != 0)) {
    av_log(param_1,0x10,"Size and width/height expressions cannot be set at the same time.\n");
    return -0x16;
  }
  if (*(int *)(iVar4 + 0x1c) != 0) {
    iVar3 = av_parse_video_size(iVar4 + 0x14,iVar4 + 0x18);
    if (iVar3 < 0) {
      av_log(param_1,0x10,"Invalid size \'%s\'\n",*(undefined4 *)(iVar4 + 0x1c));
      return iVar3;
    }
    snprintf((char *)local_38,0x1f,"%d",*(int *)(iVar4 + 0x14));
    av_opt_set(iVar4,&DAT_00087b40,local_38,0);
    snprintf((char *)local_38,0x1f,"%d",*(int *)(iVar4 + 0x18));
    av_opt_set(iVar4,"h",local_38,0);
  }
  if (*(int *)(iVar4 + 0x3c) == 0) {
    av_opt_set(iVar4,&DAT_00087b40,&DAT_00087b68);
  }
  if (*(int *)(iVar4 + 0x40) == 0) {
    av_opt_set(iVar4,"h",&DAT_00087b98);
  }
  pcVar2 = *(char **)(iVar4 + 0x44);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "";
  }
  av_log(param_1,0x28,"w:%s h:%s flags:\'%s\' interl:%d\n",*(undefined4 *)(iVar4 + 0x3c),
         *(undefined4 *)(iVar4 + 0x40),pcVar2,*(undefined4 *)(iVar4 + 0x38));
  *(undefined4 *)(iVar4 + 0x20) = 0;
  if (*(int *)(iVar4 + 0x44) != 0) {
    local_38[0] = sws_get_class();
    uVar1 = av_opt_find(local_38,"sws_flags",0,0,2);
    iVar3 = av_opt_eval_flags(local_38,uVar1,*(undefined4 *)(iVar4 + 0x44),iVar4 + 0x20);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *(undefined4 *)(iVar4 + 0x10) = *param_2;
  *param_2 = 0;
  return 0;
}
