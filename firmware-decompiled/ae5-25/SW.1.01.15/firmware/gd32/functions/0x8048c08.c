// 功能：每轮执行的周期回调，更新定时器、按键和输入去抖。I²C 初始化就绪后累计延迟再调用 0x80362fc。
// 名称：FUN_08048c08
// 地址：0x8048c08
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048c08(void)

{
  int iVar1;

  FUN_08018958();
  FUN_080206b4();
  FUN_080338b4();
  FUN_08020204();
  iVar1 = FUN_0803c78c();
  if (iVar1 == 1) {
    if (DAT_2000e7d9 < 0x14) {
      DAT_2000e7d9 = DAT_2000e7d9 + 1;
    }
    else {
      FUN_080362fc();
    }
  }
  FUN_08018bb8();
  FUN_0803ab38();
  return;
}
