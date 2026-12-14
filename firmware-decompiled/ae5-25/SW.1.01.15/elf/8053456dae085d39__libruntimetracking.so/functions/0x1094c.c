// 功能：实现 rttrack_set_paramvalue_ll：设置、写入或发送数据；调用 open64、__android_log_print、ioctl、close、Error，使用字符串 "/dev/sp_rt_track"，根据条件分支处理。
// 名称：rttrack_set_paramvalue_ll
// 地址：0x1094c
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4
rttrack_set_paramvalue_ll
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_40 = param_1;
    uStack_3c = param_2;
    local_28 = param_3;
    uStack_24 = param_4;
    iVar1 = ioctl(__fd,0x40205409,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAMVALUE_LL fail!\n",0xc0);
    close(__fd);
  }
  return 0xffffffff;
}
