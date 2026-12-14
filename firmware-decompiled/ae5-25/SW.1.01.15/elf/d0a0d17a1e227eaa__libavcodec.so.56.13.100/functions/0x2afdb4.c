// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002afdb4
// 地址：0x2afdb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002afdb4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 0x42e4) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x74);
    do {
      puVar2[0x15] = 0xc1e00000;
      puVar1 = puVar2 + 1;
      *puVar2 = 0xc1e00000;
      puVar2 = puVar1;
    } while ((undefined4 *)(param_1 + 200) != puVar1);
    memset((void *)(param_1 + 0x20),0,0x54);
    memset((void *)(param_1 + 0x140),0,0x2000);
    *(undefined8 *)(param_1 + 0x2154) = 0;
    *(undefined8 *)(param_1 + 0x2158) = 0;
    *(undefined8 *)(param_1 + 0x2164) = 0;
    *(undefined8 *)(param_1 + 0x2168) = 0;
    *(undefined8 *)(param_1 + 0x2144) = 0;
    *(undefined8 *)(param_1 + 0x2148) = 0;
    *(undefined4 *)(param_1 + 0x2170) = 0;
    puVar2 = (undefined4 *)(param_1 + 0x21d4);
    do {
      puVar2[0x15] = 0xc1e00000;
      puVar1 = puVar2 + 1;
      *puVar2 = 0xc1e00000;
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)(param_1 + 0x2228));
    memset((void *)(param_1 + 0x2180),0,0x54);
    memset((void *)(param_1 + 0x22a0),0,0x2000);
    *(undefined8 *)(param_1 + 0x42b4) = 0;
    *(undefined8 *)(param_1 + 0x42b8) = 0;
    *(undefined8 *)(param_1 + 0x42c4) = 0;
    *(undefined8 *)(param_1 + 0x42c8) = 0;
    *(undefined8 *)(param_1 + 0x42a4) = 0;
    *(undefined8 *)(param_1 + 0x42a8) = 0;
    *(undefined4 *)(param_1 + 0x42d0) = 0;
    *(undefined4 *)(param_1 + 0x42e0) = 0;
    *(undefined4 *)(param_1 + 0x42e4) = 1;
  }
  return;
}
