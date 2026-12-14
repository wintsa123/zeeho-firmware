// 功能：十六进制转储缓冲区：先打印缓冲区地址与长度，再逐字节格式化为两位十六进制，每 16 字节换行输出。
// 名称：dump_buf
// 地址：0xc05f3bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_buf(int param_1,uint param_2)

{
  char acStack_44 [52];
  uint uStack_10;
  uint uStack_c;

  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  mmioset(acStack_44 + 4,0,0x30);
  uStack_c = 0;
  printk("buf:%p, len:%d\n",param_1,param_2);
  while (uStack_c < param_2) {
    uStack_10 = uStack_c & 0xf;
    sprintf(acStack_44 + uStack_10 * 3,"%02x%c",(uint)*(byte *)(uStack_c + param_1),
            "       |       \n"[uStack_10]);
    uStack_c = uStack_c + 1;
    if ((uStack_c & 0xf) == 0) {
      printk(acStack_44);
      acStack_44[0] = '\0';
    }
  }
  if ((uStack_c & 0xf) != 0) {
    printk(acStack_44);
  }
  return;
}
