// 功能：调用 memset 按字节填充内存。
// 名称：GetFileSize64
// 地址：0x27ac8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* GetFileSize64(int) */

void GetFileSize64(int param_1)

{
  stat *__stat_buf;
  undefined1 auStack_60 [88];

  __stat_buf = memset(auStack_60,0,0x58);
  __fxstat(3,param_1,__stat_buf);
  return;
}
