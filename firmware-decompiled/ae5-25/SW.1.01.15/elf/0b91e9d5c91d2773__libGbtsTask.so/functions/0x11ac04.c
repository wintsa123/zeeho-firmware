// 功能：实现 getAvErrorString：输出日志或调试信息；调用 memcpy、__stack_chk_fail，使用字符串 "Error code not from AVDTP/GAVDP"，并访问全局量 PTR_s_CSR_BT_UNDEFINED_0046d5bc，根据条件分支处理。
// 名称：getAvErrorString
// 地址：0x11ac04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void getAvErrorString(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 auStack_3a4 [226];
  int local_1c;

  local_1c = __stack_chk_guard;
  memcpy(auStack_3a4,&PTR_s_CSR_BT_UNDEFINED_0046d5bc,0x388);
  if (param_1 == 0x27) {
    pcVar1 = (char *)auStack_3a4[param_2];
  }
  else {
    pcVar1 = "Error code not from AVDTP/GAVDP";
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar1);
  }
  return;
}
