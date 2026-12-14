// 功能：swap::km_to_mile()：公里转英里，按 1609/1000 近似（*0x26d/1000），有余数时向上取整。
// 名称：km_to_mile
// 地址：0x3f078
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::km_to_mile(int) */

undefined8 swap::km_to_mile(int param_1)

{
  int iVar1;

  iVar1 = (param_1 * 0x26d) / 1000;
  if (0 < (param_1 * 0x26d) % 1000) {
    iVar1 = iVar1 + 1;
  }
  return CONCAT44(param_1 * -0x41893729,iVar1);
}
