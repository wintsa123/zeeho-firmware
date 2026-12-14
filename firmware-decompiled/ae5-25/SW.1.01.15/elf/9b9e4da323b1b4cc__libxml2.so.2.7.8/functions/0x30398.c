// 功能：实现 xmlSetGenericErrorFunc：输出日志或调试信息；调用 __xmlGenericErrorContext、__xmlGenericError，根据条件分支处理。
// 名称：xmlSetGenericErrorFunc
// 地址：0x30398
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetGenericErrorFunc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = (undefined4 *)__xmlGenericErrorContext();
  *puVar1 = param_1;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    *puVar1 = xmlGenericErrorDefaultFunc;
  }
  else {
    piVar2 = (int *)__xmlGenericError();
    *piVar2 = param_2;
  }
  return;
}
