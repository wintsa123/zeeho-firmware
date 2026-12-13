// 功能：功能未能确认；可见对 memcpy、tsearch 的调用。
// 名称：FUN_41d8a650
// 地址：0x41d8a650
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a650(void *param_1,int param_2,int param_3)

{
  undefined4 *__key;
  void *pvVar1;
  undefined4 *puVar2;

  __key = malloc((param_3 - (int)param_1) + 8);
  if (__key != (undefined4 *)0x0) {
    pvVar1 = memcpy(__key + 2,param_1,param_3 - (int)param_1);
    __key[1] = (param_2 - (int)param_1) + (int)pvVar1;
    *__key = pvVar1;
    puVar2 = tsearch(__key,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
    if ((puVar2 == (undefined4 *)0x0) || (__key != (undefined4 *)*puVar2)) {
      free(__key);
      return;
    }
  }
  return;
}
