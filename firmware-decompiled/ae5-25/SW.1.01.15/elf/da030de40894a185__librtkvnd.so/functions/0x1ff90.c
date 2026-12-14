// 功能：实现 list_allocate_add：初始化、分配或创建对象并建立所需关联；调用 bw_debug、PSM、malloc、CONCAT26、CONCAT24，使用字符串 "PSM(0x%x) do not need parse"，根据条件分支处理，返回处理结果。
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
