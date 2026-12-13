// 功能：功能未能确认；函数体调用了 FUN_4156fdd8、FUN_4156f268。
// 名称：FUN_4156cd66
// 地址：0x4156cd66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156cd66(int param_1)

{
  FUN_4156fdd8();
  FUN_4156f268(param_1 + 8);
  if (DAT_4178d698 == -1) {
    DAT_4178d698 = -2;
  }
  return param_1;
}
