// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfracthaudq
// 地址：0x420d5d58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfracthaudq(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    return 0;
  }
  uVar1 = (uint)param_1;
  if ((uint)((int)uVar1 >> 0x1f) >> 7 == 0 && (uVar1 >> 7 == 0 && ((int)uVar1 >> 0x1f & 0x7fU) == 0)
     ) {
    return (ulonglong)(uVar1 << 0x19) << 0x20;
  }
  return -1;
}
