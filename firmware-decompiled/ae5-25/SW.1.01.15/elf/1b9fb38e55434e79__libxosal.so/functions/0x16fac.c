// 功能：SystemTime：读取 Us。
// 名称：getUs
// 地址：0x16fac
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* SystemTime::getUs() */

longlong SystemTime::getUs(void)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","getUs",0x26,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}
