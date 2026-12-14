// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strchr、av_log、av_freep、av_mallocz，使用字符串 "sws_flags="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041778
// 地址：0x41778
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00041778(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  undefined4 uVar3;

  __s1 = (char *)*param_1;
  uVar3 = 0;
  iVar1 = strncmp(__s1,"sws_flags=",10);
  if (iVar1 == 0) {
    pcVar2 = strchr(__s1,0x3b);
    if (pcVar2 == (char *)0x0) {
      uVar3 = 0xffffffea;
      av_log(param_2,0x10,"sws_flags not terminated with \';\'.\n");
    }
    else {
      *param_1 = (int)(__s1 + 4);
      av_freep(param_2 + 0xc);
      iVar1 = av_mallocz(pcVar2 + (1 - *param_1));
      *(int *)(param_2 + 0xc) = iVar1;
      if (iVar1 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        av_strlcpy(iVar1,*param_1,pcVar2 + (1 - *param_1));
        *param_1 = (int)(pcVar2 + 1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}
