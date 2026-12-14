// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、strncpy、socket、connect、close，使用字符串 "/dev/log"，并访问全局量 DAT_41e63404，根据条件分支处理。
// 名称：FUN_41e05a40
// 地址：0x41e05a40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e05a40(int param_1,int param_2,uint param_3)

{
  int __fd;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c;

  if (param_1 != 0) {
    DAT_41e63404 = param_1;
  }
  if ((param_3 != 0) && ((param_3 & 0xfffffc07) == 0)) {
    DAT_41e61774 = param_3;
  }
  local_2c = 2;
  DAT_41e63408 = param_2;
  while( true ) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (DAT_41e61778 == -1) {
      DAT_41e6340c = 1;
      strncpy(&DAT_41e6340e,"/dev/log",0x6c);
      if (-1 < DAT_41e63408 << 0x1c) {
        return;
      }
      DAT_41e61778 = socket(1,DAT_41e6177c | 0x80000,0);
      if (DAT_41e61778 == -1) {
        return;
      }
    }
    if (DAT_41e6347c != 0) {
      return;
    }
    uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
    iVar1 = connect(DAT_41e61778,(sockaddr *)&DAT_41e6340c,0x6e);
    __fd = DAT_41e61778;
    if (iVar1 != -1) break;
    iVar4 = *(int *)((undefined *)0x8 + iVar2);
    DAT_41e61778 = iVar1;
    close(__fd);
    *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
    if (iVar4 != 0x5b) {
      return;
    }
    if (DAT_41e6177c == 2) {
      DAT_41e6177c = 1;
    }
    else {
      DAT_41e6177c = 2;
    }
    if (local_2c == 1) {
      return;
    }
    local_2c = 1;
  }
  DAT_41e6347c = 1;
  return;
}
