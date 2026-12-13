// 功能：功能未能确认。
// 名称：__gnu_satfractuhausq
// 地址：0x420d64f4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractuhausq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 8 == 0) {
    iVar1 = (uint)param_1 << 0x18;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
