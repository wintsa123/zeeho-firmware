// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41da2738
// 地址：0x41da2738
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da2738(int param_1,int param_2,int param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;

  puVar3 = (uint *)(param_2 + -4);
  puVar4 = puVar3 + param_3;
  puVar5 = (undefined4 *)(param_1 + -4);
  uVar2 = 0;
  do {
    puVar3 = puVar3 + 1;
    lVar1 = (ulonglong)param_4 * (ulonglong)*puVar3 + (ulonglong)uVar2;
    puVar5 = puVar5 + 1;
    *puVar5 = (int)lVar1;
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  } while (puVar4 != puVar3);
  return;
}
