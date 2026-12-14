// 功能：串口读循环：用 select 等待 DAT_000d7630 描述符可读后 read 0x800 字节并丢弃，持续排空串口接收数据。
// 名称：FUN_00035e7c
// 地址：0x35e7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00035e7c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  fd_set fStack_8a8;
  undefined1 auStack_828 [2052];

  do {
    uVar3 = DAT_000d7630 + 0x1f;
    uVar4 = DAT_000d7630 & 0x1f;
    do {
      uVar1 = DAT_000d7630;
      memset(&fStack_8a8,0,0x80);
      uVar2 = uVar1 & ~((int)uVar1 >> 0x20);
      if ((int)uVar1 < 0) {
        uVar2 = uVar3;
      }
      if (-1 < (int)-uVar1) {
        uVar4 = -(-uVar1 & 0x1f);
      }
      fStack_8a8.fds_bits[(int)uVar2 >> 5] =
           1 << (uVar4 & 0xff) | fStack_8a8.fds_bits[(int)uVar2 >> 5];
      select(uVar1 + 1,&fStack_8a8,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      uVar3 = DAT_000d7630 + 0x1f;
      uVar4 = DAT_000d7630 & 0x1f;
      uVar1 = DAT_000d7630 & ~((int)DAT_000d7630 >> 0x20);
      if ((int)DAT_000d7630 < 0) {
        uVar1 = uVar3;
      }
      uVar2 = uVar4;
      if (-1 < (int)-DAT_000d7630) {
        uVar2 = -(-DAT_000d7630 & 0x1f);
      }
    } while ((1 << (uVar2 & 0xff) & fStack_8a8.fds_bits[(int)uVar1 >> 5]) == 0);
    read(DAT_000d7630,auStack_828,0x800);
  } while( true );
}
