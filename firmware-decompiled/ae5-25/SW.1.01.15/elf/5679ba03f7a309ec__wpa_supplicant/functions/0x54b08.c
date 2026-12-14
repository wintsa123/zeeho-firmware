// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054a78、FUN_00020f40、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054b08
// 地址：0x54b08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054b08(int *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if ((void *)param_1[7] == param_2) {
    FUN_00054a78(param_1,0xffffffff,param_3,(void *)param_1[7],param_4);
  }
  if ((void *)param_1[8] == param_2) {
    param_1[8] = 0;
  }
  if ((void *)param_1[0xf] == param_2) {
    param_1[0xf] = 0;
  }
  if ((void *)param_1[0x159] == param_2) {
    param_1[0x159] = 0;
  }
  if (*(int *)((int)param_2 + 0x608) << 0x10 < 0) {
    (**(code **)(*param_1 + 0x8d4))(*(undefined4 *)(*param_1 + 0x8ac),(int)param_2 + 0x20);
  }
  puVar1 = (undefined4 *)((int)param_2 + 0x180);
  do {
    FUN_00020f40(*puVar1);
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while ((undefined4 *)((int)param_2 + 0x1a8) != puVar2);
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0x1a8));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0x1ac));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0x62c));
  FUN_00020f40(*(undefined4 *)((int)param_2 + 0x1b0));
  free(param_2);
  return;
}
