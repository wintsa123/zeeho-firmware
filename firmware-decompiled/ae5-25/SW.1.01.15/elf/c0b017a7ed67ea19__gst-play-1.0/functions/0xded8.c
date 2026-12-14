// 功能：内部函数：作为内部辅助例程执行数据处理；调用 isatty、gst_debug_log、g_source_remove、tcsetattr、g_log，使用字符串 "gst-play-kb.c"，并访问全局量 DAT_00019440，根据条件分支处理。
// 名称：FUN_0000ded8
// 地址：0xded8
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ded8(int param_1,undefined4 param_2)

{
  int iVar1;
  termios local_4c;
  uint local_10;
  undefined4 local_c;

  iVar1 = isatty(0);
  if (iVar1 == 0) {
    if (3 < _gst_debug_min) {
      gst_debug_log(GST_CAT_DEFAULT,4,"gst-play-kb.c","gst_play_kb_set_key_handler",0x4d,0,
                    "stdin is not connected to a terminal");
    }
    return 0;
  }
  if (DAT_00019440 != 0) {
    g_source_remove(DAT_00019440);
    DAT_00019440 = 0;
  }
  if ((param_1 == 0) && (DAT_00019434 != 0)) {
    iVar1 = tcsetattr(0,2,(termios *)&DAT_000193f8);
    if (iVar1 == 0) {
      DAT_00019434 = 0;
    }
    else {
      g_log(0,0x10,"could not restore terminal attributes");
    }
    setvbuf(stdin,(char *)0x0,1,0);
  }
  if ((param_1 != 0) && (DAT_00019434 == 0)) {
    iVar1 = tcgetattr(0,(termios *)&DAT_000193f8);
    if (iVar1 != 0) {
      g_log(0,0x10,"could not save terminal attributes");
      return 0;
    }
    DAT_00019434 = 1;
    local_4c.c_iflag = DAT_000193f8;
    local_4c.c_oflag = DAT_000193fc;
    local_4c.c_cflag = DAT_00019400;
    local_4c.c_line = (cc_t)DAT_00019408;
    local_4c.c_cc[0] = DAT_00019408._1_1_;
    local_4c.c_cc[1] = DAT_00019408._2_1_;
    local_4c.c_cc[2] = DAT_00019408._3_1_;
    local_4c.c_cc[3] = (cc_t)DAT_0001940c;
    local_4c.c_cc[4] = DAT_0001940c._1_1_;
    local_4c.c_cc[5] = DAT_0001940c._2_1_;
    local_4c.c_cc[6] = DAT_0001940c._3_1_;
    local_4c.c_cc[7] = (cc_t)DAT_00019410;
    local_4c.c_cc[8] = DAT_00019410._1_1_;
    local_4c.c_cc[9] = DAT_00019410._2_1_;
    local_4c.c_cc[10] = DAT_00019410._3_1_;
    local_4c.c_cc[0xb] = (cc_t)DAT_00019414;
    local_4c.c_cc[0xc] = DAT_00019414._1_1_;
    local_4c.c_cc[0xd] = DAT_00019414._2_1_;
    local_4c.c_cc[0xe] = DAT_00019414._3_1_;
    local_4c.c_cc[0xf] = (cc_t)DAT_00019418;
    local_4c.c_cc[0x10] = DAT_00019418._1_1_;
    local_4c.c_cc[0x11] = DAT_00019418._2_1_;
    local_4c.c_cc[0x12] = DAT_00019418._3_1_;
    local_4c.c_cc[0x13] = (cc_t)DAT_0001941c;
    local_4c.c_cc[0x14] = DAT_0001941c._1_1_;
    local_4c.c_cc[0x15] = DAT_0001941c._2_1_;
    local_4c.c_cc[0x16] = DAT_0001941c._3_1_;
    local_4c.c_cc[0x17] = (cc_t)DAT_00019420;
    local_4c.c_cc[0x18] = DAT_00019420._1_1_;
    local_4c.c_cc[0x19] = DAT_00019420._2_1_;
    local_4c.c_cc[0x1a] = DAT_00019420._3_1_;
    local_4c.c_cc[0x1b] = (cc_t)DAT_00019424;
    local_4c.c_cc[0x1c] = DAT_00019424._1_1_;
    local_4c.c_cc[0x1d] = DAT_00019424._2_1_;
    local_4c.c_cc[0x1e] = DAT_00019424._3_1_;
    local_4c.c_cc[0x1f] = (cc_t)DAT_00019428;
    local_4c._49_3_ = DAT_00019428._1_3_;
    local_4c.c_ispeed = DAT_0001942c;
    local_4c.c_ospeed = DAT_00019430;
    local_4c.c_lflag = DAT_00019404 & 0xffff7ff5;
    iVar1 = tcsetattr(0,2,&local_4c);
    if (iVar1 != 0) {
      g_log(0,0x10,"Could not set terminal state");
      return 0;
    }
    setvbuf(stdin,(char *)0x0,2,0);
  }
  local_c = g_io_channel_unix_new(0);
  local_10 = g_io_channel_get_flags(local_c);
  g_io_channel_set_flags(local_c,local_10 | 2,0);
  DAT_00019440 = g_io_add_watch_full(local_c,0,1,FUN_0000ddf0,param_2,0);
  g_io_channel_unref(local_c);
  DAT_0001943c = param_2;
  DAT_00019438 = param_1;
  return 1;
}
