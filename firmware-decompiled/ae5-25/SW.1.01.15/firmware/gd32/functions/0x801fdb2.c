// 功能：环形队列入队，写下标到界后回绕，追上读下标时返回 2，否则复制元素并更新写下标。
// 名称：FUN_0801fdb2
// 地址：0x801fdb2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801fdb2(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(byte *)(param_1 + 1) + 1 & 0xff;
  if (*(ushort *)(param_1 + 2) <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == *(byte *)((int)param_1 + 5)) {
    uVar1 = 2;
  }
  else {
    FUN_0802028c(uVar2 * *(ushort *)((int)param_1 + 6) + *param_1);
    *(char *)(param_1 + 1) = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}
