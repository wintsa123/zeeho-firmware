// 功能：写入定时器使能、到期值与回调，和 0x80188c0 共用写入段，未见独立的编号范围检查。
// 名称：FUN_080188c6
// 地址：0x80188c6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080188c6(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined1 *)(param_1 * 0xc + 0x20000bbc) = 1;
  iVar1 = FUN_0803e584();
  *(int *)(param_1 * 0xc + 0x20000bc0) = iVar1 + param_2;
  *(undefined4 *)(&DAT_20000bc4 + param_1 * 0xc) = param_3;
  return;
}
