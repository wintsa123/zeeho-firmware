// 功能：功能未能确认；可见对 fputs 的调用。
// 名称：FUN_000578f0
// 地址：0x578f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000578f0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x1f] == 0) {
      fputs("DOCUMENT == NULL !\n",(FILE *)*param_1);
      return;
    }
  }
  else {
    FUN_00057834();
    if (((*(uint *)(param_2 + 4) & 0xfffffffb) == 9) && (*(int *)(param_2 + 0xc) != 0)) {
      param_1[0x1b] = param_1[0x1b] + 1;
      FUN_000570a4(param_1);
      param_1[0x1b] = param_1[0x1b] + -1;
    }
  }
  return;
}
