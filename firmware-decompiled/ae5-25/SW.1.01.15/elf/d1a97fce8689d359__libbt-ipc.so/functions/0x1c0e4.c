// 功能：实现 BTAudioMgr_disallowAudioIn：处理相关业务逻辑；调用 cmd_write、__stack_chk_fail，使用字符串 "VB"，根据条件分支处理。
// 名称：BTAudioMgr_disallowAudioIn
// 地址：0x1c0e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_disallowAudioIn(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"VB",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
