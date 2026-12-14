// 功能：实现 rttrack_set_param_ll：设置、写入或发送数据；调用 open64、__android_log_print、ioctl、close、Error，使用字符串 "/dev/sp_rt_track"，根据条件分支处理。
// 名称：rttrack_set_param_ll
// 地址：0x10bb4
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4
rttrack_set_param_ll
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int __fd;
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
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
    local_28 = param_5;
    uStack_24 = param_6;
    local_40 = param_1;
    uStack_3c = param_2;
    local_38 = param_3;
    iVar1 = ioctl(__fd,0x40205405,&local_40);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_SET_PARAM_LL fail!\n",0x135);
    close(__fd);
  }
  return 0xffffffff;
}
