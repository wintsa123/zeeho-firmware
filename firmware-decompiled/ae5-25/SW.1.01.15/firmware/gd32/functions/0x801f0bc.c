// 功能：按模式 0 至 3 更新读卡器寄存器 0x14 的低两位，配置完成后统一等待。多处初始化路径先关闭再重新开启。
// 名称：FUN_0801f0bc
// 地址：0x801f0bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801f0bc(int param_1)

{
  if (param_1 == 0) {
    FUN_0803b5c4(0x14,3);
  }
  else {
    if (param_1 == 1) {
      FUN_0803b5ac(0x14,1);
      FUN_0803b5c4(0x14,2);
      goto LAB_0801f0e8;
    }
    if (param_1 == 2) {
      FUN_0803b5c4(0x14,1);
      FUN_0803b5ac(0x14,2);
      goto LAB_0801f0e8;
    }
  }
  if (param_1 == 3) {
    FUN_0803b5ac(0x14,3);
  }
LAB_0801f0e8:
  FUN_0801ed28(10000);
  return;
}
