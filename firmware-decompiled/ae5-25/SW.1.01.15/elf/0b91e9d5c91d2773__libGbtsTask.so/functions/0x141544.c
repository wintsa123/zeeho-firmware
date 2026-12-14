// 功能：实现 debug_array：输出日志或调试信息；调用 sprintf、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%02x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：debug_array
// 地址：0x141544
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void debug_array(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  int iVar4;
  char acStack_424 [1024];
  int local_24;

  if (0x154 < param_2) {
    param_2 = 0x155;
  }
  local_24 = __stack_chk_guard;
  if (0 < param_2) {
    iVar4 = 0;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      iVar1 = sprintf(acStack_424 + iVar4,"%02x ",(uint)*pbVar3);
      iVar4 = iVar4 + iVar1;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + param_2);
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
    __android_log_print(6,&DAT_002fd634,"%s",acStack_424);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
