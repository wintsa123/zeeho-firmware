// 功能：功能未能确认；可见返回表达式 uVar1 << 0x19。
// 名称：__gnu_satfracthausq
// 地址：0x420d5d40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthausq(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    return 0;
  }
  if (uVar1 >> 7 == 0) {
    return uVar1 << 0x19;
  }
  return -1;
}
