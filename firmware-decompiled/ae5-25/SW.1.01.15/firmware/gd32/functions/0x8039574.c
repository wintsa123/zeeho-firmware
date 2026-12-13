// 功能：功能未能确认；检查 iVar1 == 0；调用 0x802f0cc、0x80188c0、0x80188f4。
// 名称：FUN_08039574
// 地址：0x8039574
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08039574(void)

{
  int iVar1;

  iVar1 = FUN_0802f0cc(0);
  if (iVar1 == 0) {
    FUN_080188c0(0x10,100,0x8039575);
  }
  else {
    FUN_080188f4(0x10);
    FUN_08013f6c(2,1);
  }
  return;
}
