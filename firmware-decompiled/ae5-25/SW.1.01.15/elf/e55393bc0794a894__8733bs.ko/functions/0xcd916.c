// 功能：功能未能确认；可见对 _rtw_zvmalloc 的调用。
// 名称：odm_allocate_memory
// 地址：0xcd916
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_allocate_memory(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = _rtw_zvmalloc(param_3);
  *param_2 = uVar1;
  return;
}
