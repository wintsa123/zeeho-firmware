// 功能：功能未能确认；函数体调用了 FUN_0802f0cc、FUN_080188c0。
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
