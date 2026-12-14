// 功能：ACC 采样回调。输入 0x1c、0x1d 有任一路为低或存在电源请求时返回真，供 0x8020204 去抖。
// 名称：FUN_080201f4
// 地址：0x80201f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080201f4(void)

{
  int iVar1;

  iVar1 = FUN_0803c2c8();
  return iVar1 == 0;
}
