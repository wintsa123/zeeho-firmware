// 功能：通过过程链接表转发对 timer_delete 的调用。
// 名称：timer_delete
// 地址：0x151a8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
  int iVar1;

  iVar1 = timer_delete(__timerid);
  return iVar1;
}
