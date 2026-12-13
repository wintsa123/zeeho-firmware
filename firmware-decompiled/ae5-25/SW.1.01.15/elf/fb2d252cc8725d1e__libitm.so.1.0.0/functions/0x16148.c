// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_cxa_begin_catch
// 地址：0x16148
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_cxa_begin_catch(undefined4 param_1)

{
  void *__ptr;
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *piVar1;
  __ptr = (void *)FUN_00014064(iVar2 + 0xbc,param_1);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) + 1;
  __cxa_begin_catch(param_1);
  return;
}
