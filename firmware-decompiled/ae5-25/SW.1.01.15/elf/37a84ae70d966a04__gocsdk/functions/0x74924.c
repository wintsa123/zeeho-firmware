// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000724d4、std::__ostream_insert<char,std::char_traits<char>>、std::__throw_bad_cast、_M_widen_init、std::ostream::put，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 DAT_000af918，根据条件分支处理。
// 名称：FUN_00074924
// 地址：0x74924
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074924(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int local_d0 [31];
  undefined4 auStack_54 [14];
  int local_1c;

  iVar1 = __stack_chk_guard;
  local_1c = __stack_chk_guard;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  *param_1 = &DAT_000af918;
  if (param_4 != 1 && (param_4 != param_2 && param_2 != 1)) {
    FUN_000724d4(local_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_converter.cc",
                 0xc0);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_d0,
               "Check failed: dst_channels == src_channels || dst_channels == 1 || src_channels == 1"
               ,0x54);
    piVar3 = *(int **)((int)auStack_54 + *(int *)(local_d0[0] + -0xc));
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar3[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != std::ctype<char>::do_widen) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std::ostream::put((char)local_d0);
    poVar2 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"# ",2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(local_d0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
