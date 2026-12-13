// 功能：功能未能确认；检查条件 param_1[0xb] != 0。
// 名称：FUN_000148d0
// 地址：0x148d0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000148d0(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    if ((-1 < param_1[3] << 0x17) &&
       (((param_1[2] == 0 || (FUN_000148d0(), -1 < param_1[3] << 0x17)) && (param_1[4] != 0)))) {
      (*DAT_0002a0fc)();
    }
    if (param_1[0xb] != 0) {
      (*DAT_0002a0fc)();
    }
    (*DAT_0002a0fc)(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
