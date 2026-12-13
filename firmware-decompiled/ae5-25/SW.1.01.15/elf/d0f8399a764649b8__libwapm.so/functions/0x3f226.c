// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_0003f226
// 地址：0x3f226
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003f226(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003f154(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2);
    if (param_2 - param_1 < 0x41) {
      FUN_0003c50c(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x40;
    FUN_0003c50c(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
      FUN_0003c22a(iVar1);
    }
  }
  return;
}
