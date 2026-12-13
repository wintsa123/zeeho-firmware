// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：__gnu_satfracthauqq
// 地址：0x420d5d08
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthauqq(short param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return 0;
  }
  iVar1 = param_1 * 2;
  if (iVar1 < 0x100) {
    return iVar1;
  }
  return -1;
}
