// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002a0fc，根据条件分支处理，包含循环遍历。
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
