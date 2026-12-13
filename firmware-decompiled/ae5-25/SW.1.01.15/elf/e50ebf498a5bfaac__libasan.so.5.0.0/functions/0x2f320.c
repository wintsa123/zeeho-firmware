// 功能：功能未能确认。
// 名称：FUN_0002f320
// 地址：0x2f320
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0002f320(int *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)(*(byte *)(*param_1 + 0xb) >> 5);
  iVar2 = 0;
  if (uVar1 != 0) {
    iVar2 = 1 << uVar1 + 2;
  }
  return iVar2;
}
