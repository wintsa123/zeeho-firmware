// 功能：功能未能确认；函数体调用了 FUN_000bfaec。
// 名称：xmlNsListDumpOutput
// 地址：0xbfd24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNsListDumpOutput(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    return;
  }
  do {
    FUN_000bfaec(param_1,param_2,0);
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
  return;
}
