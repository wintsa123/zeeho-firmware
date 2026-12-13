// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 6 处的操作。
// 名称：afc_client_new_with_service_client
// 地址：0x1a5dc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 afc_client_new_with_service_client(int param_1,undefined4 *param_2)

{
  int *__ptr;
  undefined4 *puVar1;

  if (param_1 == 0) {
    return 7;
  }
  __ptr = malloc(0x28);
  __ptr[2] = 0x400;
  *__ptr = param_1;
  __ptr[9] = 0;
  puVar1 = malloc(0x428);
  __ptr[1] = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    free(__ptr);
    return 0x1f;
  }
  *(undefined8 *)(puVar1 + 6) = 0;
  *(undefined8 *)(puVar1 + 2) = 0;
  *puVar1 = 0x36414643;
  puVar1[1] = 0x4141504c;
  *(undefined8 *)(puVar1 + 4) = 0;
  FUN_00022bdc(__ptr + 3);
  *param_2 = __ptr;
  return 0;
}
