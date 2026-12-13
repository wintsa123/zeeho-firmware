// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_0003cf8e
// 地址：0x3cf8e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003cf8e(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003ce92(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 3)) * 2,param_3);
    if (param_2 - param_1 < 0x81) {
      FUN_0003c6a2(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x80;
    FUN_0003c6a2(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 8) {
      FUN_0003c122(iVar1);
    }
  }
  return;
}
