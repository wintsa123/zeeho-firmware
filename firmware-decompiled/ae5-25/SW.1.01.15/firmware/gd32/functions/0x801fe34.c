// 功能：查看环形队列下一元素，复制数据但不推进读下标，空队列返回 2。
// 名称：FUN_0801fe34
// 地址：0x801fe34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801fe34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if ((char)param_1[1] == *(char *)((int)param_1 + 5)) {
    uVar1 = 2;
  }
  else {
    uVar2 = (uint)(byte)(*(char *)((int)param_1 + 5) + 1);
    if (*(ushort *)(param_1 + 2) <= uVar2) {
      uVar2 = 0;
    }
    FUN_0802028c(param_2,uVar2 * *(ushort *)((int)param_1 + 6) + *param_1,
                 (uint)*(ushort *)((int)param_1 + 6),param_1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
