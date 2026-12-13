// 功能：将调用转交给 setbuffer。
// 名称：setbuf
// 地址：0x41dbdf00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setbuf(FILE *__stream,char *__buf)

{
  setbuffer(__stream,__buf,0x2000);
  return;
}
