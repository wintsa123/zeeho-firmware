// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_001bf308
// 地址：0x1bf308
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001bf308(double *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 == 3) {
    if (((-9.223372036854776e+18 <= *param_1) && (*param_1 < 9.223372036854776e+18)) &&
       (iVar2 = FUN_001bf114(SUB84(*param_1,0)), iVar2 != 0)) {
      return 1;
    }
    return 0;
  }
  if (bVar1 < 4) {
    if (bVar1 == 1) {
      return 1;
    }
    if (bVar1 == 2) {
      return ~*(uint *)((int)param_1 + 4) >> 0x1f;
    }
  }
  return 0;
}
