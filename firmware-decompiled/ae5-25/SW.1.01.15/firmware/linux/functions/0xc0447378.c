// 功能：CPU 时钟的 set 操作：CPU 时间时钟只读，校验 clockid 后返回 -EINVAL
// 名称：posix_cpu_clock_set
// 地址：0xc0447378
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_cpu_clock_set(void)

{
  int iVar1;

  iVar1 = check_clock();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  return iVar1;
}
