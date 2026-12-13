// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：aws_http_proxy_strategy_new_tunneling_one_time_identity
// 地址：0x44b88e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_one_time_identity(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x1c);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[5] = (int)piVar1;
      piVar1[4] = (int)&DAT_0067381c;
      piVar1[6] = 2;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 1,piVar1 + 1,0x44b86d);
      piVar1 = piVar1 + 1;
    }
  }
  return piVar1;
}
