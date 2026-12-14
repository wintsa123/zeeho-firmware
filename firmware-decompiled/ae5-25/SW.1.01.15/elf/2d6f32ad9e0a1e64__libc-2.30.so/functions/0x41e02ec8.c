// 功能：实现 tcsetattr：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：tcsetattr
// 地址：0x41e02ec8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c;
  tcflag_t local_38;
  tcflag_t tStack_34;
  tcflag_t local_30;
  cc_t local_2c;
  undefined4 local_2b;
  undefined4 local_27;
  undefined4 local_23;
  undefined4 local_1f;
  undefined2 local_1b;
  cc_t local_19;

  if (2 < (uint)__optional_actions) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  local_38 = __termios_p->c_oflag;
  local_2b = *(undefined4 *)__termios_p->c_cc;
  tStack_34 = __termios_p->c_cflag;
  local_27 = *(undefined4 *)(__termios_p->c_cc + 4);
  local_23 = *(undefined4 *)(__termios_p->c_cc + 8);
  local_1f = *(undefined4 *)(__termios_p->c_cc + 0xc);
  local_1b = *(undefined2 *)(__termios_p->c_cc + 0x10);
  local_19 = __termios_p->c_cc[0x12];
  local_30 = __termios_p->c_lflag;
  local_2c = __termios_p->c_line;
  local_3c = __termios_p->c_iflag & 0x7fffffff;
  uVar1 = FUN_41d88d10(__fd,__optional_actions + 0x5402,&local_3c);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar2) = iVar3;
  }
  return uVar1;
}
