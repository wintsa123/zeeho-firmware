// 功能：功能未能确认；可见对 open64、__android_log_print 的调用。
// 名称：rttrack_dump_parambyidx
// 地址：0x108b8
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4 rttrack_dump_parambyidx(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_38 = param_1;
    uStack_34 = param_2;
    iVar1 = ioctl(__fd,0x8020540a,&local_38);
    if (-1 < iVar1) {
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_DUMP_PARAMBYIDX fail!\n",0xa3);
    close(__fd);
  }
  return 0xffffffff;
}
