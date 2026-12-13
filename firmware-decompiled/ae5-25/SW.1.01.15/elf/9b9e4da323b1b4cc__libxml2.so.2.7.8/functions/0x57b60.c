// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlDebugDumpDocument
// 地址：0x57b60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDebugDumpDocument(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_9c [34];
  uint local_14;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  uVar1 = FUN_0005672c(local_9c);
  local_14 = local_14 | 1;
  local_9c[0] = param_1;
  FUN_000578f0(uVar1,param_2);
  return;
}
