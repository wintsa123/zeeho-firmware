// 功能：功能未能确认；检查 param_1 < 2；调用 0x801212c、0x803b434、0x8012128；调用方含 0x801f2f0。
// 名称：FUN_0803b618
// 地址：0x803b618
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b618(uint param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  FUN_0801212c(0x40010c00,0x1000);
  FUN_0803b434(0x92);
  if (param_1 < 2) {
    param_1 = 1;
  }
  else {
    puVar2 = (undefined1 *)(param_2 + -1);
    do {
      uVar1 = FUN_0803b434(0x92);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
    } while (puVar2 != (undefined1 *)(param_2 + (param_1 - 2 & 0xff)));
  }
  uVar1 = FUN_0803b434(0);
  *(undefined1 *)(param_2 + (param_1 - 1)) = uVar1;
  FUN_08012128(0x40010c00,0x1000);
  return;
}
