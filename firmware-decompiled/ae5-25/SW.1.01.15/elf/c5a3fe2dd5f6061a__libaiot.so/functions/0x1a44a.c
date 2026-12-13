// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_0001a44a
// 地址：0x1a44a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0001a44a(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char local_e8 [199];
  undefined1 local_21;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_e8[0] = '\0';
  local_e8[1] = '\0';
  local_e8[2] = '\0';
  local_e8[3] = '\0';
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memset(local_e8 + 4,0,0xc4);
  if (g_logcb_handler != (code *)0x0) {
    memset(local_e8,0,200);
    iVar1 = vsnprintf(local_e8,200,param_1,&uStack_c);
    if (-1 < iVar1) {
      if (199 < iVar1) {
        local_21 = 0;
      }
      (*g_logcb_handler)(0xfffff100,local_e8);
    }
  }
  return;
}
