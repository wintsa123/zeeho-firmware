// 功能：功能未能确认；可见对 queue_work_on 的调用。
// 名称：execute_in_process_context
// 地址：0xc042bad4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
execute_in_process_context(code *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  uStack_10 = param_4;
  if ((*(uint *)(((uint)&uStack_10 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    (*param_1)(param_2);
    return 0;
  }
  *param_2 = 0xffffffe0;
  param_2[1] = param_2 + 1;
  param_2[2] = param_2 + 1;
  param_2[3] = param_1;
  queue_work_on(1,0);
  return 1;
}
