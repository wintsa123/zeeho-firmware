// 功能：功能未能确认；可见对 open64、lseek64 的调用。
// 名称：FUN_00012568
// 地址：0x12568
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void * FUN_00012568(undefined4 param_1,char *param_2,size_t param_3)

{
  int __fd;
  void *pvVar1;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN, fpath=%s (size=%d)\n","mm_fetch.cpp",
           "getMappedAnchor",0x6a,param_2,param_3);
  }
  __fd = open64(param_2,0x42,0x180);
  if (__fd < 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open failed\n","mm_fetch.cpp",0x70);
    pvVar1 = (void *)0x0;
  }
  else {
    lseek64(__fd,(longlong)(int)param_3,0);
    write(__fd,&DAT_00016578,1);
    lseek64(__fd,0,0);
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m mmap with size=%d\n","mm_fetch.cpp","getMappedAnchor",
             0x78,param_3);
    }
    pvVar1 = mmap64((void *)0x0,param_3,2,1,__fd,0);
    close(__fd);
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT, return map_memory=%p\n","mm_fetch.cpp",
             "getMappedAnchor",0x7d,pvVar1);
    }
  }
  return pvVar1;
}
