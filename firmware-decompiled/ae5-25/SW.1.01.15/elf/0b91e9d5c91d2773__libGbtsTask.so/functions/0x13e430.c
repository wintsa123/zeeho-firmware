// 功能：实现 CsrBtAppLogWireshark：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、exit，使用字符串 "Error: WSPipe log transport failed "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAppLogWireshark
// 地址：0x13e430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppLogWireshark(void)

{
  int iVar1;

  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_002fd634,"Error: WSPipe log transport failed\n");
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}
