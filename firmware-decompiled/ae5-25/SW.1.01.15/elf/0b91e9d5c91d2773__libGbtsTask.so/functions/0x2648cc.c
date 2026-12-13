// 功能：功能未能确认；可见对 tbdaddr_copy 的调用。
// 名称：dm_own_addrt_set
// 地址：0x2648cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00264922) */

void dm_own_addrt_set(char *param_1)

{
  undefined *puVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  if (*param_1 == '\x01') {
    puVar1 = &DAT_0047f36c;
  }
  else {
    puVar1 = &DAT_0047f378;
  }
  tbdaddr_copy(puVar1,param_1);
  return;
}
