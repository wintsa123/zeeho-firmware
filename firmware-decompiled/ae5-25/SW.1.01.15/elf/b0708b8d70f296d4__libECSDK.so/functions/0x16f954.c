// 功能：调用 malloc 分配堆内存。
// 名称：ecMap_create
// 地址：0x16f954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecMap_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x18);
  puVar1[3] = param_1;
  puVar1[4] = param_2;
  puVar1[5] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}
