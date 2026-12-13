// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_0003f10c
// 地址：0x3f10c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003f10c(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003f03a(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2);
    if (param_2 - param_1 < 0x41) {
      FUN_0003c4d4(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x40;
    FUN_0003c4d4(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
      FUN_0003c216(iVar1);
    }
  }
  return;
}
