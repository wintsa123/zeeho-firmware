// 功能：功能未能确认；可见对 open、read 的调用。
// 名称：_INIT_6
// 地址：0x13d18
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_6(void)

{
  int __fd;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int aiStack_1018 [1026];

  __fd = open("/proc/self/auxv",0);
  if (-1 < __fd) {
    uVar1 = read(__fd,aiStack_1018 + 2,0x1000);
    close(__fd);
    if ((-1 < (int)uVar1) && (uVar1 >> 3 != 0)) {
      uVar2 = 1;
      do {
        if (aiStack_1018[uVar2 * 2] == 0x10) {
          DAT_00030118 = aiStack_1018[(uVar2 - 1) * 2 + 3];
          return;
        }
        bVar3 = uVar2 != uVar1 >> 3;
        uVar2 = uVar2 + 1;
      } while (bVar3);
    }
  }
  return;
}
