// 功能：功能未能确认；检查读卡外设的缓存状态，非空时提交清空请求。调用方含 0x801f2f0。
// 名称：FUN_0801ef8c
// 地址：0x801ef8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ef8c(void)

{
  uint uVar1;

  uVar1 = FUN_0803b540(10);
  if ((uVar1 & 0x7f) != 0) {
    FUN_0803b578(10,0x80);
  }
  return;
}
