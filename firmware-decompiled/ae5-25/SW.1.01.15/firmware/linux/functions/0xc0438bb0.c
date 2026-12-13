// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：enqueue_top_rt_rq
// 地址：0xc0438bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_top_rt_rq(int *param_1)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = (int *)param_1[0xd7];
  if (param_1 != piVar2 + 0x30) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0438bea);
    (*pcVar1)();
  }
  if ((param_1[0xcf] == 0) &&
     (((param_1[0xd0] == 0 || (param_1[0xd6] != 0)) && (param_1[0xcc] != 0)))) {
    *piVar2 = param_1[0xcc] + *piVar2;
    param_1[0xcf] = 1;
    return;
  }
  return;
}
