// 功能：实现 xmlDebugDumpDocument：输出日志或调试信息；调用 FUN_00063db4，根据条件分支处理，包含循环遍历。
// 名称：xmlDebugDumpDocument
// 地址：0x64160
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpDocument(int param_1)

{
  undefined1 *puVar1;
  undefined4 local_9c;
  undefined1 local_98 [100];
  undefined1 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  puVar1 = (undefined1 *)((int)&local_9c + 3);
  local_30 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_18 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x20;
  } while (puVar1 != local_98 + 99);
  local_34 = 0;
  local_14 = 1;
  local_9c = param_1;
  FUN_00063db4(&local_9c);
  return;
}
