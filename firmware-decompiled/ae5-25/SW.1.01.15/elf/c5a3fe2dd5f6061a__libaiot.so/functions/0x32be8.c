// 功能：功能未能确认；可见对 memset 的调用。
// 名称：core_log1
// 地址：0x32be8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [156];
  undefined2 local_1c;

  local_bc = 0;
  memset(auStack_b8,0,0x9f);
  if (g_logcb_handler != (code *)0x0) {
    local_1c = 0xa0d;
    local_c0 = param_4;
    FUN_000329b4(param_1,param_2,&local_bc,param_3,&local_c0,1);
    (*g_logcb_handler)(param_2,&local_bc);
  }
  return;
}
