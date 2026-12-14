// 功能：实现 BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged：设置、写入或发送数据；调用 cmd_write、__stack_chk_fail，使用字符串 "HK"，根据条件分支处理。
// 名称：BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged
// 地址：0x1c7a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged(BTAddr_ *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    cmd_write(param_1,"HK","06000110");
  }
  else {
    cmd_write(param_1,"HK","06000108");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
