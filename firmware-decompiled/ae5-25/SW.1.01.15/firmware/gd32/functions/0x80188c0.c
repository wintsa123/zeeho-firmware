// 功能：在 34 项定时表中按编号启用定时器，按当前计时加延时计算到期值并保存回调。
// 名称：FUN_080188c0
// 地址：0x80188c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080188c0(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000bbc) = 1;
    iVar1 = FUN_0803e584();
    *(int *)(param_1 * 0xc + 0x20000bc0) = iVar1 + param_2;
    *(undefined4 *)(&DAT_20000bc4 + param_1 * 0xc) = param_3;
    return;
  }
  return;
}
