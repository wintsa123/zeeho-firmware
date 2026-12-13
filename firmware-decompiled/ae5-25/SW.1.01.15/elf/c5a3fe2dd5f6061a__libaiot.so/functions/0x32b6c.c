// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：core_log
// 地址：0x32b6c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  size_t __n;
  char local_bc [160];
  undefined2 local_1c;

  local_bc[0] = '\0';
  local_bc[1] = '\0';
  local_bc[2] = '\0';
  local_bc[3] = '\0';
  memset(local_bc + 4,0,0x9f);
  if (g_logcb_handler != (code *)0x0) {
    local_1c = 0xa0d;
    if (param_1 != 0) {
      FUN_000328e0(param_1,param_2,local_bc);
    }
    sVar1 = strlen(local_bc);
    __n = strlen(param_3);
    if (0xa0 < sVar1 + __n) {
      __n = 0xa0 - sVar1;
    }
    memcpy(local_bc + sVar1,param_3,__n);
    (*g_logcb_handler)(param_2,local_bc);
  }
  return;
}
