// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005afc4、FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、FUN_0006fe30，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b638
// 地址：0x5b638
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005b638(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ostream aoStack_cc [184];
  int local_14;

  local_14 = __stack_chk_guard;
  if (*(char *)(param_1 + 10) == '\0') {
    if (*(char *)((int)param_1 + 0x29) != '\0') {
      *(undefined1 *)((int)param_1 + 0x29) = 0;
      FUN_0005afc4();
    }
    iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,param_2,param_3,param_4);
    if ((iVar1 != 0) && (iVar1 = FUN_0006fe00(4), iVar1 != 0)) {
      FUN_0006fc14(aoStack_cc,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0xf7,4);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_cc,"Agc::Process",0xc);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_cc," failed",7);
      FUN_0006fe30(aoStack_cc);
    }
    FUN_0005b20c(param_1);
    FUN_0005b48c(param_1);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
