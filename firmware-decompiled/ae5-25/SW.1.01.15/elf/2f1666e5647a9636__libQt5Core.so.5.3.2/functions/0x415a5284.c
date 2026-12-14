// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_415a5284
// 地址：0x415a5284
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a5284(int param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t __n;
  undefined4 *puVar4;
  undefined4 local_28;
  size_t sStack_24;
  undefined4 local_20;
  int local_1c;

  puVar4 = &local_28;
  local_20 = 0;
  __n = *(size_t *)(*param_3 + 4);
  local_28 = 0xffffffff;
  sStack_24 = __n;
  local_1c = *param_5 + param_4 + param_2 * -0x10;
  puVar3 = (undefined4 *)(param_1 + param_2 * 0x10);
  do {
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
  } while (puVar4 != (undefined4 *)((int)register0x00000054 + -0x18));
  memcpy((void *)(*param_5 + param_4 + param_1),(void *)(*(int *)(*param_3 + 0xc) + *param_3),__n);
  *(undefined1 *)(param_1 + __n + param_4 + *param_5) = 0;
  *param_5 = __n + 1 + *param_5;
  return;
}
