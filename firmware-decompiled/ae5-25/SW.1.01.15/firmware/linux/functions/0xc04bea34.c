// 功能：向 /proc/locks 输出单个文件锁的状态行：由 fl_nspid(+0x30)（或 fl_pid +0x28）取 pid 并过滤不在当前 pid 命名空间的锁；由 fl_file(+0x3c) 取 inode 号；先打印“编号:pid”，再按 fl_flags(+0x20) 位输出 ACCESS/POSIX/OFDLCK/FLOCK 等类型与 ADVISORY/*NOINODE* 等属性、按 fl_type(+0x24)（0=F_RDLCK,1=F_WRLCK,2=F_UNLCK）输出 READ/WRITE/RW/NONE/UNLCK 与阻塞/租约状态，最后输出区间 fl_start(+0x40)–fl_end(+0x48)（到 0x7fffffffffffffff 显示 EOF）
// 名称：lock_get_status
// 地址：0xc04bea34
// 组件：Linux
// 反编译器：Ghidra 12.2

void lock_get_status(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;

  if (*(int *)(param_2 + 0x30) == 0) {
    iVar1 = *(int *)(param_2 + 0x28);
  }
  else {
    iVar1 = pid_nr_ns(*(int *)(param_2 + 0x30),
                      *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 0x44) + 0x10) + 0x1c) + 600));
    if (iVar1 == 0) {
      return;
    }
  }
  iVar4 = 0;
  if (*(int *)(param_2 + 0x3c) != 0) {
    iVar4 = *(int *)(*(int *)(*(int *)(param_2 + 0x3c) + 0xc) + 0x28);
  }
  seq_printf(param_1,"%lld:%s ",param_3,param_4,param_5);
  uVar3 = *(uint *)(param_2 + 0x20);
  if ((int)(uVar3 << 0x1f) < 0) {
    if ((int)(uVar3 << 0x1c) < 0) {
      seq_puts(param_1,"ACCESS");
    }
    else {
      if ((int)(uVar3 << 0x15) < 0) {
        pcVar2 = "OFDLCK";
      }
      else {
        pcVar2 = "POSIX ";
      }
      seq_puts(param_1,pcVar2);
    }
    pcVar2 = "ADVISORY ";
    if (iVar4 == 0) {
      pcVar2 = "*NOINODE*";
    }
    seq_printf(param_1,&DAT_c0756a80,pcVar2,"*NOINODE*",param_5);
    uVar3 = (uint)*(byte *)(param_2 + 0x24);
    if (-1 < (int)(uVar3 << 0x1a)) goto LAB_c04beb90;
LAB_c04beab8:
    if ((int)(uVar3 << 0x19) < 0) {
      pcVar2 = "RW   ";
      if ((uVar3 & 0x80) == 0) {
        pcVar2 = "READ ";
      }
    }
    else {
      pcVar2 = "WRITE";
      if ((uVar3 & 0x80) == 0) {
        pcVar2 = "NONE ";
      }
    }
  }
  else {
    if ((int)(uVar3 << 0x1e) < 0) {
      if ((int)((uint)*(byte *)(param_2 + 0x24) << 0x1a) < 0) {
        pcVar2 = "FLOCK  MSNFS     ";
      }
      else {
        pcVar2 = "FLOCK  ADVISORY  ";
      }
      seq_puts(param_1,pcVar2);
    }
    else if ((uVar3 & 0x824) == 0) {
      seq_puts(param_1,"UNKNOWN UNKNOWN  ");
    }
    else {
      if ((int)(uVar3 << 0x1d) < 0) {
        pcVar2 = "DELEG  ";
      }
      else {
        pcVar2 = "LEASE  ";
      }
      seq_puts(param_1,pcVar2);
      if ((*(uint *)(param_2 + 0x20) & 0x300) == 0) {
        if (*(int *)(param_2 + 0x3c) == 0) {
          seq_puts(param_1,"BREAKER   ");
        }
        else {
          seq_puts(param_1,"ACTIVE    ");
        }
      }
      else {
        seq_puts(param_1,"BREAKING  ");
      }
    }
    uVar3 = (uint)*(byte *)(param_2 + 0x24);
    if ((int)(uVar3 << 0x1a) < 0) goto LAB_c04beab8;
LAB_c04beb90:
    if ((*(uint *)(param_2 + 0x20) & 0x300) != 0) {
      pcVar2 = "UNLCK";
      if (uVar3 != 2) {
        pcVar2 = "READ ";
      }
      seq_printf(param_1,"%s ",pcVar2,uVar3,param_5);
      goto joined_r0xc04beae6;
    }
    pcVar2 = "WRITE";
    if (uVar3 != 1) {
      pcVar2 = "READ ";
    }
  }
  seq_printf(param_1,"%s ",pcVar2);
joined_r0xc04beae6:
  if (iVar4 == 0) {
    seq_printf(param_1,"%d <none>:0 ",iVar1);
    iVar1 = *(int *)(param_2 + 0x20);
  }
  else {
    uVar3 = *(uint *)(*(int *)(iVar4 + 0x1c) + 8);
    seq_printf(param_1,"%d %02x:%02x:%lu ",iVar1,uVar3 >> 0x14,uVar3 & 0xfffff,
               *(undefined4 *)(iVar4 + 0x24));
    iVar1 = *(int *)(param_2 + 0x20);
  }
  if (-1 < iVar1 << 0x1f) {
    seq_puts(param_1,"0 EOF\n");
    return;
  }
  if (*(int *)(param_2 + 0x4c) == 0x7fffffff && *(int *)(param_2 + 0x48) == -1) {
    seq_printf(param_1,"%Ld EOF\n",*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
    return;
  }
  seq_printf(param_1,"%Ld %Ld\n",*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),
             *(int *)(param_2 + 0x48),*(int *)(param_2 + 0x4c));
  return;
}
