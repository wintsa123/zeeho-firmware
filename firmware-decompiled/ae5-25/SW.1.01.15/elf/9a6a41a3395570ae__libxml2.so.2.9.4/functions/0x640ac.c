// 功能：实现 xmlDebugDumpNodeList：输出日志或调试信息；调用 FUN_00063354，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlDebugDumpNodeList
// 地址：0x640ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDebugDumpNodeList(int param_1,int param_2,undefined4 param_3)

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
  undefined4 uStack_14;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  puVar1 = (undefined1 *)((int)&local_9c + 3);
  local_20 = 0;
  uStack_1c = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_18 = 0;
  uStack_14 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0x20;
  } while (puVar1 != local_98 + 99);
  local_34 = 0;
  if (param_2 != 0) {
    local_9c = param_1;
    local_30 = param_3;
    do {
      FUN_00063354(&local_9c,param_2);
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return;
}
