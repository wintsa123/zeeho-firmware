// 功能：内嵌驱动 0xe8e0 copy_file，打开源文件和目标文件，循环读写复制数据，并在返回前关闭描述符。
// 名称：FUN_0032fdfe
// 地址：0x32fdfe
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x1e8e0。
undefined4 FUN_0032fdfe(char *param_1,char *param_2)

{
  int iVar1;
  uint __fd;
  uint __fd_00;
  undefined4 uVar2;
  ssize_t sVar3;
  size_t __n;
  undefined1 *__buf;
  undefined1 auStack_2c [24];

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] copy %s to %s%s",param_1,param_2,"\n");
  }
  __fd = open(param_1,0);
  __fd_00 = open(param_2,0x41,0x1a4);
  if ((int)(__fd_00 | __fd) < 0) {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] open file err%s","\n");
    }
    if (-1 < (int)__fd_00) {
      close(__fd_00);
    }
    if ((int)__fd < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      close(__fd);
      uVar2 = 0xffffffff;
    }
  }
  else {
    while (__n = read(__fd,auStack_2c,0x14), 0 < (int)__n) {
      __buf = auStack_2c;
      for (; __n != 0; __n = __n - sVar3) {
        sVar3 = write(__fd_00,__buf,__n);
        __buf = __buf + sVar3;
      }
    }
    fsync(__fd_00);
    close(__fd);
    close(__fd_00);
    uVar2 = 0;
  }
  return uVar2;
}
