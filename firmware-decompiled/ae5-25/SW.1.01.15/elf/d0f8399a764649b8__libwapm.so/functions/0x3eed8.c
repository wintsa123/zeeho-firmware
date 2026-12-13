// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_0003eed8
// 地址：0x3eed8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003eed8(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003ee00(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 1)) * 2);
    if (param_2 - param_1 < 0x21) {
      FUN_0003c462(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x20;
    FUN_0003c462(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 2) {
      FUN_0003c1ec(iVar1);
    }
  }
  return;
}
