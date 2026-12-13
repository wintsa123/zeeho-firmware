// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：aws_http_proxy_strategy_new_tunneling_ntlm_credential
// 地址：0x44c456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_proxy_strategy_new_tunneling_ntlm_credential(int param_1,int *param_2)

{
  int *piVar1;

  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) {
    FUN_0044a998(0x22);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)aws_mem_calloc(param_1,1,0x28);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[8] = (int)piVar1;
      piVar1[7] = (int)&PTR_FUN_0044c3b4_1_00673874;
      piVar1[9] = 2;
      *piVar1 = param_1;
      aws_ref_count_init(piVar1 + 4,piVar1 + 4,&LAB_0044c434_1);
      piVar1[1] = *param_2;
      piVar1[3] = param_2[2];
      piVar1 = piVar1 + 4;
    }
  }
  return piVar1;
}
