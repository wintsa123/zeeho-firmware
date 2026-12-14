// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、std::ostream::_M_insert<double>、FUN_0006fe30，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005ae1c
// 地址：0x5ae1c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ae1c(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  ostream aoStack_d4 [184];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 10) == '\0') {
    if ((int)param_1[3] < 300) {
      param_1[3] = param_1[3] + 1;
    }
    else {
      fVar2 = (float)(**(code **)(*(int *)*param_1 + 8))((int *)*param_1,param_2,param_4 * param_3);
      if (0.1 < fVar2) {
        iVar1 = FUN_0006fe00(2);
        if (iVar1 != 0) {
          FUN_0006fc14(aoStack_d4,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xd7,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_d4,"[agc] Clipping detected. clipped_ratio=",0x27);
          std::ostream::_M_insert<double>((double)fVar2);
          FUN_0006fe30(aoStack_d4);
        }
        iVar1 = param_1[5] + -0xf;
        if (iVar1 < 0xaa) {
          iVar1 = 0xaa;
        }
        FUN_0005a9e8(param_1,iVar1);
        if (0xaa < (int)param_1[4]) {
          iVar1 = param_1[4] + -0xf;
          if (iVar1 < 0xaa) {
            iVar1 = 0xaa;
          }
          FUN_0005aaf8(param_1,iVar1);
          (**(code **)(*(int *)*param_1 + 0x14))();
        }
        param_1[3] = 0;
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
