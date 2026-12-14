// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、FUN_00072600、FUN_00072144、FUN_00077f5c、__stack_chk_fail，使用字符串 "sample_rate_hz_ == sample_rate_hz"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f028
// 地址：0x4f028
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f028(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined1 auStack_d0 [180];
  int local_1c;

  local_e0 = *(int *)(param_1 + 0x10);
  local_1c = __stack_chk_guard;
  local_dc = param_3;
  if ((local_e0 != param_3) &&
     (iVar1 = FUN_00073080(&local_e0,&local_dc,"sample_rate_hz_ == sample_rate_hz"), iVar1 != 0)) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x97,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  local_d8 = *(int *)(param_1 + 0x18);
  local_d4 = param_4;
  if ((local_d8 != param_4) &&
     (iVar1 = FUN_00073080(&local_d8,&local_d4,"num_capture_channels_ == num_channels"), iVar1 != 0)
     ) {
    FUN_00072600(auStack_d0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x98,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d0);
  }
  FUN_00077f5c(*(undefined4 *)(param_1 + 0x144),param_2,*(undefined4 *)(param_1 + 0x10c));
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
