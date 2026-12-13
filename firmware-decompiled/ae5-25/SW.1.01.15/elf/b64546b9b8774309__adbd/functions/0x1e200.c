// 功能：调用 strlen 计算字符串长度；调用 malloc 分配堆内存。
// 名称：FUN_0001e200
// 地址：0x1e200
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e200(char *param_1)

{
  size_t sVar1;
  undefined4 *puVar2;

  sVar1 = strlen(param_1);
  puVar2 = malloc(sVar1 + 10);
  *puVar2 = 0x7665642f;
  puVar2[1] = 0x676f6c2f;
  *(undefined1 *)(puVar2 + 2) = 0x2f;
  memcpy((void *)((int)puVar2 + 9),param_1,sVar1 + 1);
  return puVar2;
}
