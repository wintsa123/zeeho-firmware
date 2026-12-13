// 功能：检查 VHAL 同步状态，按条件提交 FUN_INDICATOR 信号，涉及缓存 0x20005ca0。
// 名称：FUN_080294c8
// 地址：0x80294c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080294c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    DAT_20005ca0 = (undefined1)param_2;
    FUN_0802028c(0x20005ca1,param_1,param_2);
    FUN_0802af30(0x40);
  }
  return iVar1 == 1;
}
