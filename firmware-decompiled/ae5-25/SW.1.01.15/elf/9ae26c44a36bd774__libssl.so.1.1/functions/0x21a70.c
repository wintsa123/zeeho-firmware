// 功能：通过过程链接表转发对 ERR_put_error 的调用。
// 名称：ERR_put_error
// 地址：0x21a70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}
