// 功能：实现 _kbhit：处理相关业务逻辑；调用 tcgetattr、tcsetattr、setbuf、FUN_002fd5c4、ioctl，操作全局量 DAT_004787cc、DAT_00478790，根据条件分支处理。
// 名称：_kbhit
// 地址：0xeac40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void _kbhit(void)

{
  undefined4 local_64;
  termios local_60;
  int local_24;

  local_24 = __stack_chk_guard;
  if (DAT_004787cc == 0) {
    tcgetattr(0,(termios *)&DAT_00478790);
    local_60.c_iflag = DAT_00478790;
    local_60.c_oflag = DAT_00478794;
    local_60.c_cflag = DAT_00478798;
    local_60.c_lflag = DAT_0047879c & 0xfffffff5;
    local_60.c_line = (cc_t)DAT_004787a0;
    local_60.c_cc[0] = DAT_004787a0._1_1_;
    local_60.c_cc[1] = DAT_004787a0._2_1_;
    local_60.c_cc[2] = DAT_004787a0._3_1_;
    local_60.c_cc[3] = (cc_t)DAT_004787a4;
    local_60.c_cc[4] = DAT_004787a4._1_1_;
    local_60.c_cc[5] = DAT_004787a4._2_1_;
    local_60.c_cc[6] = DAT_004787a4._3_1_;
    local_60.c_cc[7] = (cc_t)DAT_004787a8;
    local_60.c_cc[8] = DAT_004787a8._1_1_;
    local_60.c_cc[9] = DAT_004787a8._2_1_;
    local_60.c_cc[10] = DAT_004787a8._3_1_;
    local_60.c_cc[0xb] = (cc_t)DAT_004787ac;
    local_60.c_cc[0xc] = DAT_004787ac._1_1_;
    local_60.c_cc[0xd] = DAT_004787ac._2_1_;
    local_60.c_cc[0xe] = DAT_004787ac._3_1_;
    local_60.c_cc[0xf] = (cc_t)DAT_004787b0;
    local_60.c_cc[0x10] = DAT_004787b0._1_1_;
    local_60.c_cc[0x11] = DAT_004787b0._2_1_;
    local_60.c_cc[0x12] = DAT_004787b0._3_1_;
    local_60.c_cc[0x13] = (cc_t)DAT_004787b4;
    local_60.c_cc[0x14] = DAT_004787b4._1_1_;
    local_60.c_cc[0x15] = DAT_004787b4._2_1_;
    local_60.c_cc[0x16] = DAT_004787b4._3_1_;
    local_60.c_cc[0x17] = (cc_t)DAT_004787b8;
    local_60.c_cc[0x18] = DAT_004787b8._1_1_;
    local_60.c_cc[0x19] = DAT_004787b8._2_1_;
    local_60.c_cc[0x1a] = DAT_004787b8._3_1_;
    local_60.c_cc[0x1b] = (cc_t)DAT_004787bc;
    local_60.c_cc[0x1c] = DAT_004787bc._1_1_;
    local_60.c_cc[0x1d] = DAT_004787bc._2_1_;
    local_60.c_cc[0x1e] = DAT_004787bc._3_1_;
    local_60.c_cc[0x1f] = (cc_t)DAT_004787c0;
    local_60._49_3_ = DAT_004787c0._1_3_;
    local_60.c_ispeed = DAT_004787c4;
    local_60.c_ospeed = DAT_004787c8;
    tcsetattr(0,0,&local_60);
    setbuf(stdin,(char *)0x0);
    FUN_002fd5c4(my_atexit);
    DAT_004787cc = 1;
  }
  ioctl(0,0x541b,&local_64);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_64);
  }
  return;
}
