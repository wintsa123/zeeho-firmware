// 功能：向 0x80314d0 传入通道、缓存和长度 8，当前实现只置位并返回 1，随后按配置重装计时字段，未见该函数实际发送数据。
// 名称：FUN_08030ce8
// 地址：0x8030ce8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08030ce8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0803124c();
  iVar2 = FUN_080314d0(uVar1,param_1 * 0x14c + 0x20006cb0,8);
  if (iVar2 != 0) {
    *(int *)(param_1 * 0x14c + 0x20006d0c) =
         *(int *)(*(int *)(*(int *)(_DAT_20006e00 + 4) + param_1 * 0x10) + 4) + 1;
  }
  return;
}
