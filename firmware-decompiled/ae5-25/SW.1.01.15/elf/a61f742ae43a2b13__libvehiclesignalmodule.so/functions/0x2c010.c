// 功能：通过过程链接表转发对 waitpid 的调用。
// 名称：waitpid
// 地址：0x2c010
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  __pid_t _Var1;

  _Var1 = waitpid(__pid,__stat_loc,__options);
  return _Var1;
}
