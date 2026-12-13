// 功能：功能未能确认；可见对 sprintf、__android_log_print 的调用。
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
