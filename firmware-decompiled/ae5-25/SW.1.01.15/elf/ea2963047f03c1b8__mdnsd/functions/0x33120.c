// 功能：功能未能确认；函数体调用了 FUN_0003268c。
// 名称：FUN_00033120
// 地址：0x33120
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00033120(void)

{
  uint uVar1;
  uint extraout_r2;

  uVar1 = FUN_0003268c();
  if ((uVar1 != 0) && (uVar1 = uVar1 + 4, extraout_r2 < uVar1)) {
    uVar1 = 0;
  }
  return uVar1;
}
