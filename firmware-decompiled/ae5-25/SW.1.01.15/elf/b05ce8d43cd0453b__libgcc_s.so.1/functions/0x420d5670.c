// 功能：功能未能确认。
// 名称：__gnu_satfractqqha
// 地址：0x420d5670
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractqqha(char param_1)

{
  int iVar1;

  iVar1 = (int)(short)param_1;
  if (param_1 < '\0') {
    if (iVar1 < 0) {
      return iVar1;
    }
    return 0x8000;
  }
  if (iVar1 < 0) {
    return 0x7fff;
  }
  return iVar1;
}
