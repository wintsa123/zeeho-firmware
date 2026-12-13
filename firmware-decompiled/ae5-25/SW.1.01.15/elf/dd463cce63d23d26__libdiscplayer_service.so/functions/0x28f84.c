// 功能：通过过程链接表转发对 usleep 的调用。
// 名称：usleep
// 地址：0x28f84
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;

  iVar1 = usleep(__useconds);
  return iVar1;
}
