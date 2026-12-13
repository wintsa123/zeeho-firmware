// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_0003c918
// 地址：0x3c918
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c918(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003c812(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 3)) * 2,param_3);
    if (param_2 - param_1 < 0x81) {
      FUN_0003c618(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x80;
    FUN_0003c618(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 8) {
      FUN_0003bf22(iVar1);
    }
  }
  return;
}
