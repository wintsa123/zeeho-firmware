// 功能：实现 rttrack_dump_allparam：输出日志或调试信息；调用 open64、__android_log_print、ioctl、close、Error，使用字符串 "/dev/sp_rt_track"，根据条件分支处理。
// 名称：rttrack_dump_allparam
// 地址：0x10844
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4
rttrack_dump_allparam(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_1;
  uStack_10 = param_3;
  __fd = open64("/dev/sp_rt_track",2,0,param_4,param_1);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    iVar1 = ioctl(__fd,0x8004540b,&local_14);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_ALLPARAM fail!\n",0x87);
    close(__fd);
  }
  return 0xffffffff;
}
