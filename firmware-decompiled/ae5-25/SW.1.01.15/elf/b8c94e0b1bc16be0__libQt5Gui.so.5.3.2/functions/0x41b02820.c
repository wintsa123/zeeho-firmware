// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b02820
// 地址：0x41b02820
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b02820(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = operator_new(0x10);
  *puVar2 = *param_2;
  FUN_41ad6a76();
  bVar1 = *(byte *)(param_2 + 3);
  puVar2[1] = param_2[1];
  uVar3 = param_2[2];
  *param_1 = puVar2;
  puVar2[2] = uVar3;
  *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) & 0xf0 | bVar1 & 0xf;
  return;
}
