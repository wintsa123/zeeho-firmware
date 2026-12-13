// 功能：功能未能确认；可见对 cJSON_Delete 的调用。
// 名称：cJSON_Delete
// 地址：0x42ad0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_Delete(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  while( true ) {
    piVar1 = (int *)*param_1;
    if ((-1 < param_1[3] << 0x17) &&
       (((param_1[2] == 0 || (cJSON_Delete(), -1 < param_1[3] << 0x17)) && (param_1[4] != 0)))) {
      (*DAT_000d7648)();
    }
    if (param_1[8] == 0) {
      (*DAT_000d7648)(param_1);
    }
    else {
      (*DAT_000d7648)();
      (*DAT_000d7648)(param_1);
    }
    if (piVar1 == (int *)0x0) break;
    param_1 = piVar1;
  }
  return;
}
