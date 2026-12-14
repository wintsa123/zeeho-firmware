// 功能：实现 __asan_backtrace_open：初始化、分配或创建对象并建立所需关联；调用 open、__errno_location、fcntl，操作全局量 LAB_0002e61a，根据条件分支处理，读写参数对象字段。
// 名称：__asan_backtrace_open
// 地址：0x2e5dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int __asan_backtrace_open(char *param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int __fd;
  int *piVar1;

  if (param_4 == (undefined4 *)0x0) {
    __fd = open(param_1,0x80000);
    if (__fd < 0) {
      piVar1 = __errno_location();
      goto LAB_0002e61a;
    }
  }
  else {
    *param_4 = 0;
    __fd = open(param_1,0x80000);
    if (__fd < 0) {
      piVar1 = __errno_location();
      if (*piVar1 == 2) {
        *param_4 = 1;
        return -1;
      }
LAB_0002e61a:
      (*param_2)(param_3,param_1,*piVar1);
      return -1;
    }
  }
  fcntl(__fd,2,1);
  return __fd;
}
