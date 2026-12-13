// 功能：功能未能确认；可见对 software_udf、HintPreloadData 的调用。
// 名称：get_io_context
// 地址：0xc051e234
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_io_context(int *param_1)

{
  code *pcVar1;
  bool bVar2;

  if (*param_1 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e252);
    (*pcVar1)();
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = *param_1 + 1;
  return;
}
