// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：nf_log_trace
// 地址：0xc064a1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_trace(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,char *param_8,undefined1 param_9)

{
  int iVar1;
  char acStack_a0 [132];

  iVar1 = *(int *)(param_1 + (param_2 + 0x11a) * 4);
  if (iVar1 != 0) {
    vsnprintf(acStack_a0,0x80,param_8,&param_9);
    (**(code **)(iVar1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6,param_7,acStack_a0);
  }
  return;
}
