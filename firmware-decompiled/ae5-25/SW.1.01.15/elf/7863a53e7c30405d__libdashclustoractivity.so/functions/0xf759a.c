// 功能：FUN_000f759a(timespec*)：读取启动后单调时间；调用 clock_gettime(7,param_1) 写入 timespec，失败时置 tv_sec/tv_nsec 为 -1 并返回 param_1（与 KeyDelegate::GetBootTime 同型）。
// 名称：FUN_000f759a
// 地址：0xf759a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

timespec * FUN_000f759a(timespec *param_1)

{
  int iVar1;

  iVar1 = clock_gettime(7,param_1);
  if (iVar1 != 0) {
    param_1->tv_sec = -1;
    param_1->tv_nsec = -1;
  }
  return param_1;
}
