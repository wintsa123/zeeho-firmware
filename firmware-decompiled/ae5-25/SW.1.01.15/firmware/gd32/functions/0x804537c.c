// 功能：EOL 接收初始化时分别检查四组配置，按返回值调用 0x801df50 更新索引 0 至 3。
// 名称：FUN_0804537c
// 地址：0x804537c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804537c(void)

{
  int iVar1;

  iVar1 = FUN_0801c030();
  if (iVar1 == 1) {
    FUN_0801df50(0,1);
  }
  iVar1 = FUN_0801c03c();
  if (iVar1 == 1) {
    FUN_0801df50(1);
  }
  iVar1 = FUN_0801b9c0();
  if (iVar1 == 1) {
    FUN_0801df50(2,1);
    FUN_08020e20(0x1d);
  }
  else if (iVar1 == 2) {
    FUN_0801df50(2,0);
  }
  iVar1 = FUN_0801b8ac();
  if (iVar1 == 1) {
    FUN_0801df50(3,1);
  }
  else if (iVar1 == 2) {
    FUN_0801df50(3,0);
  }
  return;
}
