// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfracthquhq
// 地址：0x420d5900
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthquhq(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}
