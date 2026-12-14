// 功能：顶层 rt_rq 计数入账：若 on_rt_rq 未置位且 rt_rq 存在可运行 RT 任务，则把 rt_nr_running 加到父 rt_rq 汇总并置 on_rt_rq 标志；层级不符或状态异常时 software_udf 告警。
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
