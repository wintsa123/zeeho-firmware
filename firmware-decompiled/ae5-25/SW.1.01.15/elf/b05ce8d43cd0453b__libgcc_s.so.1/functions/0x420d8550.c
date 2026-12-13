// 功能：功能未能确认。
// 名称：__gnu_satfractunssiusa
// 地址：0x420d8550
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunssiusa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x10 == 0) {
    iVar1 = param_1 << 0x10;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
