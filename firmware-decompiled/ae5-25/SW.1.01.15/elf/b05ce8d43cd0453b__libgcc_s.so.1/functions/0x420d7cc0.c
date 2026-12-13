// 功能：功能未能确认；检查 uVar1 与掩码 0x7f 按位与的结果是否为零。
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
