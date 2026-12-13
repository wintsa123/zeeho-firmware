// 功能：功能未能确认；可见对 is_linux_log_enable、vsnprintf 的调用。
// 名称：__android_log_vprint
// 地址：0x12ae4
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __android_log_vprint(int param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  int iVar1;
  char *param3;
  char acStack_1040 [32];
  char acStack_1020 [4100];

  iVar1 = is_linux_log_enable();
  if (iVar1 != 0) {
    memset(acStack_1040,0,0x20);
    vsnprintf(acStack_1020,0x1000,param_3,param_4);
    getTimeStamp(acStack_1040);
    if (param_1 == 6) {
      param3 = "[GOC-E]";
    }
    else {
      param3 = "[GOC-D]";
    }
    fprintf(stdout,"%s %s%s\n",acStack_1040,param3,acStack_1020);
  }
  return;
}
