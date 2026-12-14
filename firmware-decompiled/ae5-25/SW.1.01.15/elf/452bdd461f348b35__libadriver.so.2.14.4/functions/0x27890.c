// 功能：实现 FS_Read：查询、读取或获取所需数据；调用 _FS_GetFileTempReadBuffer、printf、GL_MemAllocAlignedB、read，使用字符串 "[FS ERR] Call GL_MemAllocAlignedB() Fail at %…"，根据条件分支处理，读写参数对象字段。
// 名称：FS_Read
// 地址：0x27890
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Read(int, unsigned char**, unsigned int) */

ssize_t FS_Read(int param_1,uchar **param_2,uint param_3)

{
  void *__buf;
  ssize_t sVar1;
  uchar *local_14;

  __buf = (void *)_FS_GetFileTempReadBuffer(param_1,param_3,(uint *)&local_14);
  if (__buf == (void *)0x0) {
    printf("[FS ERR] Call GL_MemAllocAlignedB() Fail at %d of %s\n.\n",0x15e,"FS_Read");
    sVar1 = -3;
  }
  else {
    sVar1 = read(param_1,__buf,param_3);
    if (sVar1 < 1) {
      printf("[FS ERR]FS_Read ERR");
      sVar1 = -2;
    }
    else {
      *param_2 = local_14;
    }
  }
  return sVar1;
}
