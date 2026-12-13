// 功能：功能未能确认；检查函数指针 DAT_000d7644 是否为空。
// 名称：cJSON_InitHooks
// 地址：0x42a7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_InitHooks(int *param_1)

{
  if (param_1 == (int *)0x0) {
    DAT_000d7644 = malloc;
    DAT_000d7648 = free;
    return;
  }
  DAT_000d7644 = (code *)*param_1;
  if (DAT_000d7644 == (code *)0x0) {
    DAT_000d7644 = malloc;
  }
  DAT_000d7648 = (code *)param_1[1];
  if (DAT_000d7648 == (code *)0x0) {
    DAT_000d7648 = free;
  }
  return;
}
