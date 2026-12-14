// 功能：n_tty 的 ioctl：TIOCOUTQ 返回输出缓冲字节数，TIOCINQ/FIONREAD 计算可读字节数（考虑规范模式与 packet 标志）并拷回用户空间，其余转 n_tty_ioctl_helper
// 名称：n_tty_ioctl
// 地址：0xc05547d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_ioctl(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_a0 [128];

  if (param_3 == 0x5411) {
    iVar6 = tty_chars_in_buffer();
  }
  else {
    if (param_3 != 0x541b) {
      n_tty_ioctl_helper();
      return;
    }
    piVar7 = *(int **)(param_1 + 0x164);
    down_write(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x7c) & 0x10002) == 2) {
      uVar2 = piVar7[2];
      uVar3 = piVar7[0x891];
      if (uVar2 == uVar3) {
        iVar6 = 0;
      }
      else {
        iVar6 = uVar2 - uVar3;
        while (((uVar2 ^ uVar3) & 0xfff) != 0) {
          uVar1 = uVar3 & 0xfff;
          uVar4 = uVar3 & 0x1f;
          uVar5 = uVar3 & 0xfff;
          uVar3 = uVar3 + 1;
          if (((int)(((uint)piVar7[(uVar1 >> 5) + 0x411] >> uVar4) << 0x1f) < 0) &&
             (*(char *)((int)piVar7 + uVar5 + 0x42) == '\0')) {
            iVar6 = iVar6 + -1;
          }
        }
      }
    }
    else {
      iVar6 = *piVar7 - piVar7[0x891];
    }
    up_write(param_1 + 0x58);
  }
  __put_user_4(param_4,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,iVar6);
  return;
}
