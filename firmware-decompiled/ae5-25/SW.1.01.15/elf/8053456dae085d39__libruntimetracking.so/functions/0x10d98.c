// 功能：功能未能确认；可见对 open64、__android_log_print 的调用。
// 名称：rttrack_req_trackidx
// 地址：0x10d98
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4 rttrack_req_trackidx(undefined4 *param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    local_20 = param_2;
    iVar1 = ioctl(__fd,0xc0105402,&local_28);
    if (-1 < iVar1) {
      *param_1 = local_28;
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_REQ_TRACKIDX fail!\n",0x18b);
    close(__fd);
  }
  return 0xffffffff;
}
