// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlDebugDumpNodeList
// 地址：0x57af4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDebugDumpNodeList(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_9c [27];
  undefined4 local_30;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  uVar1 = FUN_0005672c(local_9c);
  local_9c[0] = param_1;
  local_30 = param_3;
  FUN_000570a4(uVar1,param_2);
  return;
}
