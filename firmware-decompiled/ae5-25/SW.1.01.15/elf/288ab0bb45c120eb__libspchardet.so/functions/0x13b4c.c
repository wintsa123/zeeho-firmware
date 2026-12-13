// 功能：功能未能确认；可见返回表达式 1.0 - fVar2。
// 名称：FUN_00013b4c
// 地址：0x13b4c
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

float FUN_00013b4c(void)

{
  uint uVar1;
  float fVar2;

  if (5 < DAT_000393dc) {
    return 0.99;
  }
  fVar2 = 0.99;
  for (uVar1 = 0; uVar1 != DAT_000393dc; uVar1 = uVar1 + 1) {
    fVar2 = fVar2 * 0.5;
  }
  return 1.0 - fVar2;
}
