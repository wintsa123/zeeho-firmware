// 功能：功能未能确认。
// 名称：__gnu_ussubuha3
// 地址：0x420d4374
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ussubuha3(ushort param_1,ushort param_2)

{
  int iVar1;

  if ((uint)param_1 < (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1 - (uint)param_2;
  }
  return iVar1;
}
