// 功能：释放 nf_logger 的模块引用：NFPROTO_INET(1) 时先递归释放 INET 槽并对 IPv4/IPv6 槽分别处理；槽为空时 software_udf 断言，否则 module_put(logger->module)。
// 名称：nf_logger_put
// 地址：0xc064a540
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_logger_put(int param_1,int param_2)

{
  code *pcVar1;

  if (param_1 == 1) {
    nf_logger_put(2);
    param_1 = 10;
  }
  param_2 = param_2 + param_1 * 2;
  if (*(int *)(&DAT_c08019a8 + param_2 * 4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc064a56e);
    (*pcVar1)();
  }
  module_put(*(undefined4 *)(*(int *)(&DAT_c08019a8 + param_2 * 4) + 0xc));
  return;
}
