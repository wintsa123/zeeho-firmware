// 功能：通道配置 +0xd 为零时将第三个参数送入 0x8031178，追加一条 9 字节接收记录。
// 名称：FUN_08031310
// 地址：0x8031310
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031310(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_080311dc();
  if (*(char *)(*(int *)(_DAT_20006e00 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_08031178(param_1,param_3);
  }
  return;
}
