// 功能：功能未能确认；可见对 fileno、read 的调用。
// 名称：_M_getval
// 地址：0x41cba834
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_getval() */

undefined4 __thiscall std::random_device::_M_getval(random_device *this)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  undefined4 *__buf;
  undefined4 local_14;

  __buf = &local_14;
  __nbytes = 4;
  do {
    while( true ) {
      __fd = fileno(*(FILE **)this);
      sVar1 = read(__fd,__buf,__nbytes);
      if (sVar1 < 1) break;
      __nbytes = __nbytes - sVar1;
      __buf = (undefined4 *)((int)__buf + sVar1);
      if (__nbytes == 0) {
        return local_14;
      }
    }
  } while ((sVar1 == -1) && (piVar2 = __errno_location(), *piVar2 == 4));
                    /* WARNING: Subroutine does not return */
  __throw_runtime_error("random_device could not be read");
}
