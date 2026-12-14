// 功能：QSharedPointer 拷贝构造辅助：堆上分配 8 字节保存对象指针与计数指针，复制后对非零计数指针调用引用递增辅助。
// 名称：FUN_00114188
// 地址：0x114188
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00114188(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  iVar2 = param_2[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    FUN_00114172(puVar1 + 1);
  }
  *param_1 = puVar1;
  return;
}
