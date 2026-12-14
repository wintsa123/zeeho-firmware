// 功能：实现 __android_log_print：输出日志或调试信息；调用 memset、vsnprintf、getTimeStamp、is_linux_log_enable、fprintf，使用字符串 "[GOC-E]"，根据条件分支处理。
// 名称：__android_log_print
// 地址：0x12a40
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __android_log_print(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *param3;
  char acStack_1048 [32];
  char acStack_1028 [4100];
  undefined4 uStack_4;

  uStack_4 = param_4;
  memset(acStack_1028,0,0x1000);
  memset(acStack_1048,0,0x20);
  vsnprintf(acStack_1028,0x1000,param_3,&uStack_4);
  getTimeStamp(acStack_1048);
  if ((param_1 == 6) || (iVar1 = is_linux_log_enable(), iVar1 != 0)) {
    if (param_1 == 6) {
      param3 = "[GOC-E]";
    }
    else {
      param3 = "[GOC-D]";
    }
    fprintf(stdout,"%s %s%s\n",acStack_1048,param3,acStack_1028);
  }
  return;
}
