// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_channel_layout、strtol、av_log、av_get_channel_layout_nb_channels，使用字符串 "Invalid channel layout \'%s\' "，并访问全局量 LAB_00040614，根据条件分支处理。
// 名称：FUN_00040574
// 地址：0x40574
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00040574(longlong *param_1,long *param_2,char *param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  longlong lVar3;
  char *local_24;

  if (param_2 == (long *)0x0) {
    lVar3 = av_get_channel_layout(param_3);
    if (lVar3 != 0) {
      *param_1 = lVar3;
      return 0;
    }
    lVar1 = strtol(param_3,&local_24,10);
    if (*local_24 == '\0' && lVar1 != 0) {
      *(long *)param_1 = lVar1;
      *(long *)((int)param_1 + 4) = lVar1 >> 0x1f;
      return 0;
    }
LAB_00040614:
    av_log(param_4,0x10,"Invalid channel layout \'%s\'\n",param_3);
    uVar2 = 0xffffffea;
  }
  else {
    lVar1 = strtol(param_3,&local_24,10);
    if (((*local_24 == 'c') && (local_24[1] == '\0')) &&
       ((lVar1 >> 0x1f) + -1 + (uint)(lVar1 != 0) == 0 && lVar1 - 1U < 0x3e)) {
      *param_2 = lVar1;
      *param_1 = 0;
      return 0;
    }
    lVar3 = av_get_channel_layout(param_3);
    if (lVar3 == 0) {
      lVar1 = strtol(param_3,&local_24,10);
      lVar3 = (longlong)lVar1;
      if (*local_24 != '\0' || lVar1 == 0) goto LAB_00040614;
    }
    *param_1 = lVar3;
    lVar1 = av_get_channel_layout_nb_channels((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
    uVar2 = 0;
    *param_2 = lVar1;
  }
  return uVar2;
}
