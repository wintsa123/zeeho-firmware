// 功能：实现 xmlDebugDumpNode：输出日志或调试信息；调用 FUN_00063354，根据条件分支处理，包含循环遍历。
// 名称：xmlDebugDumpNode
// 地址：0x64058
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpNode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 local_a4;
  undefined1 local_a0 [100];
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  puVar1 = (undefined1 *)((int)&local_a4 + 3);
  local_28 = 0;
  uStack_24 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  local_20 = 0;
  uStack_1c = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x20;
  } while (puVar1 != local_a0 + 99);
  local_3c = 0;
  local_a4 = param_1;
  local_38 = param_3;
  FUN_00063354(&local_a4);
  return;
}
