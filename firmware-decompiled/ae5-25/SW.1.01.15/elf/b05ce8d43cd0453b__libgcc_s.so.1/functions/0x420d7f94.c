// 功能：功能未能确认；检查 param_1 与掩码 0x7fffffff 按位与的结果是否为零。
// 名称：__gnu_fractunsdahi
// 地址：0x420d7f94
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunsdahi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_1 >> 0x1f | param_2 << 1) & 0xffff;
}
