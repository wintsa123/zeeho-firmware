// 功能：功能未能确认；可见对 bw_debug、ListAddToTail 的调用。
// 名称：list_allocate_add
// 地址：0x1ff90
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

bool list_allocate_add(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4,
                      undefined2 param_5)

{
  void *pvVar1;

  if (param_3 < 0) {
    bw_debug(stdout,"PSM(0x%x) do not need parse",param_2);
    return false;
  }
  pvVar1 = malloc(0x14);
  if (pvVar1 == (void *)0x0) {
    bw_debug(stdout,"list_allocate_add: allocate error");
  }
  else {
    *(char *)((int)pvVar1 + 0x10) = (char)param_3;
    *(ulonglong *)((int)pvVar1 + 8) =
         CONCAT26(param_5,CONCAT24(param_4,CONCAT22((short)param_2,param_1)));
    ListAddToTail(pvVar1,0x4982c);
  }
  return pvVar1 != (void *)0x0;
}
