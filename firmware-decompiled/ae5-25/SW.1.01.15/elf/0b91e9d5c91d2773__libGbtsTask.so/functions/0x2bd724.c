// 功能：功能未能确认；检查函数指针 DAT_004784ec 是否为空。
// 名称：cJSON_InitHooks
// 地址：0x2bd724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bd774) */

void cJSON_InitHooks(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    DAT_004784ec = CsrPmemAlloc;
    DAT_004784f0 = CsrPmemFree;
  }
  else {
    DAT_004784ec = (code *)*param_1;
    if (DAT_004784ec == (code *)0x0) {
      DAT_004784ec = CsrPmemAlloc;
    }
    DAT_004784f0 = (code *)param_1[1];
    if (DAT_004784f0 == (code *)0x0) {
      DAT_004784f0 = CsrPmemFree;
    }
  }
  return;
}
