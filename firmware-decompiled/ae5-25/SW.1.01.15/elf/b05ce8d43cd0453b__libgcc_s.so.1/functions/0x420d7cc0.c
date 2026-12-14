// 功能：实现 __gnu_fractunsqqhi：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：__gnu_fractunsqqhi
// 地址：0x420d7cc0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunsqqhi(char param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0x7f) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2 + ((int)uVar1 >> 0x1f) & 0xffff;
}
