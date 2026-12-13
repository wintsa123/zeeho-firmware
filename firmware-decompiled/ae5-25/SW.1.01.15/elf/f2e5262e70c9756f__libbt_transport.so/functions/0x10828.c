// 功能：通过过程链接表转发对 BtUart_write 的调用。
// 名称：BtUart_write
// 地址：0x10828
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t BtUart_write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = BtUart_write(__fd,__buf,__n);
  return sVar1;
}
