// 功能：使用独立读写下标的环形队列入队，计算下一个槽，若追上读下标则返回 2。
// 名称：FUN_0802ad54
// 地址：0x802ad54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802ad54(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(byte *)param_1[1] + 1 & 0xff;
  if (*(ushort *)((int)param_1 + 10) <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == ((byte *)param_1[1])[1]) {
    uVar1 = 2;
  }
  else {
    FUN_0802028c(uVar2 * *(ushort *)(param_1 + 2) + *param_1);
    *(char *)param_1[1] = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}
