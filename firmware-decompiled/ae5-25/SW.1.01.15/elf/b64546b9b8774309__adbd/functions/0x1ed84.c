// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、lseek、close、malloc、read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ed84
// 地址：0x1ed84
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0001ed84(char *param_1,size_t *param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  size_t __nbytes;
  __off_t _Var1;
  size_t sVar2;
  void *__buf;

  __fd = open(param_1,0,param_3,param_4,param_4);
  if (__fd < 0) {
    __buf = (void *)0x0;
  }
  else {
    __nbytes = lseek(__fd,0,2);
    if (((int)__nbytes < 0) || (_Var1 = lseek(__fd,0,0), _Var1 != 0)) {
      __buf = (void *)0x0;
      close(__fd);
    }
    else {
      __buf = malloc(__nbytes + 1);
      if (__buf == (void *)0x0) {
        close(__fd);
      }
      else {
        sVar2 = read(__fd,__buf,__nbytes);
        if (sVar2 != __nbytes) {
          close(__fd);
          free(__buf);
          return (void *)0x0;
        }
        close(__fd);
        *(undefined1 *)((int)__buf + sVar2) = 0;
        if (param_2 != (size_t *)0x0) {
          *param_2 = sVar2;
        }
      }
    }
  }
  return __buf;
}
