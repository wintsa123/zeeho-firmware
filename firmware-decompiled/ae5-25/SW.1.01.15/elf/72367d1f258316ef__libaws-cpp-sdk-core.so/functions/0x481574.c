// 功能：功能未能确认；可见对 fwrite、__tls_get_addr 的调用。
// 名称：s2n_print_stacktrace
// 地址：0x481574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_print_stacktrace(FILE *param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;

  if (DAT_0068972c == '\x01') {
    fwrite("\nStacktrace is:\n",1,0x10,param_1);
    for (local_c = 0; iVar2 = __tls_get_addr(&PTR_00670efc), local_c < *(int *)(iVar2 + 4);
        local_c = local_c + 1) {
      piVar1 = (int *)__tls_get_addr(&PTR_00670efc);
      fprintf(param_1,"%s\n",*(undefined4 *)(local_c * 4 + *piVar1));
    }
  }
  else {
    fprintf(param_1,"%s\n%s\n",
            "NOTE: Some details are omitted, run with S2N_PRINT_STACKTRACE=1 for a verbose backtrace."
            ,"See https://github.com/aws/s2n-tls/blob/main/docs/usage-guide");
  }
  return 0;
}
