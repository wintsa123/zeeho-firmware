// 功能：初始化读卡器 SPI 与工作模式，检查校准结果并在失败分支使用备用配置。
// 名称：FUN_0801f170
// 地址：0x801f170
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f170(void)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0803b484();
  FUN_0801f03e();
  FUN_0801f0bc(0);
  FUN_0801f0bc(3);
  FUN_0801f07c();
  iVar1 = FUN_08049980();
  if (iVar1 == 0) {
    iVar1 = FUN_0801ee54();
    if (iVar1 == 1) {
      FUN_0801eda4();
      uVar2 = 1;
    }
    else {
      DAT_20001935 = 0x29;
      DAT_20001934 = 0x4c;
      FUN_0801eda4();
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  FUN_0801ed46(1);
  return uVar2;
}
