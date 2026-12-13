// 功能：功能未能确认；可见对 posix_memalign、fwrite 的调用。
// 名称：FUN_0055979a
// 地址：0x55979a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0055979a(undefined4 param_1,uint param_2)

{
  void *local_1c;
  int local_18;
  size_t local_14;

  if (param_2 < 0x1001) {
    local_14 = 8;
  }
  else {
    local_14 = 0x20;
  }
  local_1c = (void *)0x0;
  local_18 = posix_memalign(&local_1c,local_14,param_2);
  if (local_1c == (void *)0x0) {
    fwrite("posix_memalign failed to allocate memory",1,0x28,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return local_1c;
}
