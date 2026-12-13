// 功能：功能未能确认。
// 名称：__gnu_satfractunssisq
// 地址：0x420d847c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunssisq(uint param_1)

{
  int iVar1;

  if (param_1 >> 1 != 0) {
    return 0x7fffffff;
  }
  iVar1 = param_1 << 0x1f;
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}
