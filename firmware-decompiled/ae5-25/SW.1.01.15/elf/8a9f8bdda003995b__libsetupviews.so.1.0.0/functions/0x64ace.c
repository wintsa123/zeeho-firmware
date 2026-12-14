// 功能：复制 QSharedPointer 外部引用计数控制块：分配 8 字节节点并递增其引用计数。
// 名称：FUN_00064ace
// 地址：0x64ace
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00064ace(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  iVar2 = param_2[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    FUN_00064ab8(puVar1 + 1);
  }
  *param_1 = puVar1;
  return;
}
