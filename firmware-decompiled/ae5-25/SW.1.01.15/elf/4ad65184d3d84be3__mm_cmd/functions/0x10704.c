// 功能：功能未能确认；可见对 open64、lseek64 的调用。
// 名称：FUN_00010704
// 地址：0x10704
// 组件：mm_cmd
// 反编译器：Ghidra 12.2

void * FUN_00010704(char *param_1,size_t param_2)

{
  int __fd;
  void *pvVar1;

  __fd = open64(param_1,0x42,0x180);
  if (__fd < 0) {
    printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open(%s) fail!\n","main.cpp",0x15,param_1);
    pvVar1 = (void *)0x0;
  }
  else {
    lseek64(__fd,(longlong)(int)param_2,0);
    write(__fd,&DAT_00010928,1);
    lseek64(__fd,0,0);
    pvVar1 = mmap64((void *)0x0,param_2,2,1,__fd,0);
    close(__fd);
  }
  return pvVar1;
}
