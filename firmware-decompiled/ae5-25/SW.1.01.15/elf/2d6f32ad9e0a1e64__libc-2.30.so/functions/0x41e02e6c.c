// 功能：实现 cfsetspeed：处理相关业务逻辑；调用 coprocessor_movefromRt、cfsetispeed、cfsetospeed，操作全局量 DAT_41e40220，根据条件分支处理，包含循环遍历。
// 名称：cfsetspeed
// 地址：0x41e02e6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int cfsetspeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  speed_t *psVar2;
  speed_t __speed_00;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __speed_00 = 0;
  psVar2 = &DAT_41e40220;
  while ((__speed_00 != __speed && (psVar2[-3] != __speed))) {
    if (psVar2 + 2 == (speed_t *)0x41e40320) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
      return -1;
    }
    __speed_00 = *psVar2;
    psVar2 = psVar2 + 2;
  }
  cfsetispeed(__termios_p,__speed_00);
  cfsetospeed(__termios_p,__speed_00);
  return 0;
}
