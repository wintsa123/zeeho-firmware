// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：inet_ntoa
// 地址：0x41e12550
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * inet_ntoa(in_addr __in)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  snprintf((undefined *)0x30 + iVar1,0x12,"%d.%d.%d.%d",__in.s_addr & 0xff,
           (__in.s_addr & 0xffff) >> 8,(__in.s_addr & 0xffffff) >> 0x10,__in.s_addr >> 0x18);
  return (undefined *)0x30 + iVar1;
}
