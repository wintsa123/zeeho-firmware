// 功能：功能未能确认。
// 名称：__gnu_satfractqisq
// 地址：0x420d6808
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractqisq(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1 & 0x80000000 | param_1 >> 1;
  if (uVar3 == 0 || (param_1 & 0x80000000) != 0) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    iVar1 = param_1 * -0x80000000;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return -0x80000000;
      }
      if (iVar1 == 0 && uVar3 == 0xffffffff) {
        iVar1 = -0x80000000;
      }
      return iVar1;
    }
  }
  return 0x7fffffff;
}
