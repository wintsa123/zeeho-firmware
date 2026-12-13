// 功能：Parklines：读取 Point。
// 名称：getPoint
// 地址：0x87106
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::getPoint(Parklines::PositionIdx) */

undefined4 * Parklines::getPoint(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_3 < 4) {
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x28) + param_3 * 8);
    uVar1 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
