// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// 名称：__gnu_fractunssasi
// 地址：0x420d7f40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractunssasi(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + ((int)param_1 >> 0xf);
}
