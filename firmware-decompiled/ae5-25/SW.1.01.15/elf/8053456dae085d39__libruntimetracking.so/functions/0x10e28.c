// 功能：实现 rttrack_init_module：初始化、分配或创建对象并建立所需关联；调用 open64、__android_log_print、ioctl、close、Error，使用字符串 "/dev/sp_rt_track"，根据条件分支处理，读写参数对象字段。
// 名称：rttrack_init_module
// 地址：0x10e28
// 组件：libruntimetracking.so
// 反编译器：Ghidra 12.2

undefined4
rttrack_init_module(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  __fd = open64("/dev/sp_rt_track",2,0);
  if (__fd < 0) {
    __android_log_print(6,"RTTRACK","Error: Can not open %s\n","/dev/sp_rt_track");
  }
  else {
    uStack_2c = param_2;
    uStack_28 = param_3;
    local_24 = param_4;
    iVar1 = ioctl(__fd,0xc0105401,&local_30);
    if (-1 < iVar1) {
      *param_1 = local_30;
      close(__fd);
      return 0;
    }
    __android_log_print(6,"RTTRACK","Error(%d): RTTRACK_INIT_MODULE fail!\n",0x1a9);
    close(__fd);
  }
  return 0xffffffff;
}
