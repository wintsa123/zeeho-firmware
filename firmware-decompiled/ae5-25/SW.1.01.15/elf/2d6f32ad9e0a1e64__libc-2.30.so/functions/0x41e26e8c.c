// 功能：实现 xdr_free：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。
// 名称：xdr_free
// 地址：0x41e26e8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xdr_free(xdrproc_t __proc,char *__objp)

{
  XDR local_20;

  local_20.x_op = XDR_FREE;
  (*__proc)(&local_20,__objp);
  return;
}
