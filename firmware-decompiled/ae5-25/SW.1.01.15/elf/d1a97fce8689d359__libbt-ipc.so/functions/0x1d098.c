// 功能：实现 BTPhoneMgr_BTPhone_deactivateVoiceRecognition：处理相关业务逻辑；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，并访问全局量 DAT_0002b120，根据条件分支处理。
// 名称：BTPhoneMgr_BTPhone_deactivateVoiceRecognition
// 地址：0x1d098
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_BTPhone_deactivateVoiceRecognition(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_BTPhone_deactivateVoiceRecognition");
  }
  cmd_write(param_1,"CJ",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
