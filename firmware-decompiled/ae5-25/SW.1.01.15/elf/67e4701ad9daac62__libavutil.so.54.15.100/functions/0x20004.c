// 功能：实现 av_file_map：处理相关业务逻辑；调用 avpriv_open、__errno_location、av_strerror、av_log、__fxstat64，使用字符串 "Cannot read file \'%s\': %s "，并访问全局量 DAT_00059e7c，根据条件分支处理。
// 名称：av_file_map
// 地址：0x20004
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_file_map(undefined4 param_1,undefined4 *param_2,size_t *param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined *local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  stat64 sStack_100;
  undefined1 auStack_98 [128];

  local_10c = &DAT_00059e7c;
  uStack_104 = param_5;
  local_108 = param_4;
  iVar1 = avpriv_open(param_1,0);
  iVar6 = 0;
  *param_2 = 0;
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    av_strerror(-iVar1,auStack_98,0x80);
    av_log(&local_10c,0x10,"Cannot read file \'%s\': %s\n",param_1,auStack_98);
    return -iVar1;
  }
  iVar2 = __fxstat64(3,iVar1,&sStack_100);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    iVar6 = -*piVar4;
    av_strerror(iVar6,auStack_98,0x80);
    pcVar5 = "Error occurred in fstat(): %s\n";
LAB_000200ba:
    av_log(&local_10c,0x10,pcVar5,auStack_98);
    close(iVar1);
    return iVar6;
  }
  if (sStack_100.st_size._4_4_ < 1) {
    *param_3 = (size_t)sStack_100.st_size;
    pvVar3 = mmap64((void *)0x0,(size_t)sStack_100.st_size,3,2,iVar1,0);
    if (pvVar3 == (void *)0xffffffff) {
      piVar4 = __errno_location();
      iVar6 = -*piVar4;
      av_strerror(iVar6,auStack_98,0x80);
      pcVar5 = "Error occurred in mmap(): %s\n";
      goto LAB_000200ba;
    }
    *param_2 = pvVar3;
    close(iVar1);
  }
  else {
    iVar6 = -0x16;
    av_log(&local_10c,0x10,"File size for file \'%s\' is too big\n",param_1);
    close(iVar1);
  }
  return iVar6;
}
