// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4154b75c
// 地址：0x4154b75c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154b75c(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = malloc(0x54);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0x3c) = 0;
    *(undefined4 *)(puVar1 + 0x40) = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    *(undefined4 *)(puVar1 + 0x30) = 0x1c;
    *(undefined4 *)(puVar1 + 0x34) = 0;
    *(undefined2 *)(puVar1 + 0x38) = 0;
    *(undefined4 *)(puVar1 + 0x4c) = param_1;
    *(undefined4 *)(puVar1 + 0x50) = param_2;
  }
  return;
}
