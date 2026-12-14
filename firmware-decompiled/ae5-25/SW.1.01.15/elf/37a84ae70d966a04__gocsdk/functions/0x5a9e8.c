// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、floorf、FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a9e8
// 地址：0x5a9e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005a9e8(int param_1,undefined4 param_2)

{
  int iVar1;
  ostream *this;
  uint in_fpscr;
  float fVar2;
  ostream aoStack_d4 [184];
  int local_1c;

  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  fVar2 = floorf(((255.0 - fVar2) / 85.0) * 6.0 + 0.5);
  *(int *)(param_1 + 0x18) = (int)(fVar2 + 12.0);
  iVar1 = FUN_0006fe00(2);
  if (iVar1 != 0) {
    FUN_0006fc14(aoStack_d4,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                 ,0x133,2);
    std::__ostream_insert<char,std::char_traits<char>>(aoStack_d4,"[agc] max_level_=",0x11);
    this = (ostream *)std::ostream::operator<<(aoStack_d4,*(int *)(param_1 + 0x14));
    std::__ostream_insert<char,std::char_traits<char>>(this,", max_compression_gain_=",0x18);
    std::ostream::operator<<(this,*(int *)(param_1 + 0x18));
    FUN_0006fe30(aoStack_d4);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
