// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_4194ba98
// 地址：0x4194ba98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194ba98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_4194b9d2(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 3)) * 2,param_3);
    if (param_2 - param_1 < 0x81) {
      FUN_4194b822(param_1,param_2,param_3,param_4);
      return;
    }
    iVar1 = param_1 + 0x80;
    FUN_4194b822(param_1,iVar1,param_3);
    for (; param_2 != iVar1; iVar1 = iVar1 + 8) {
      FUN_4194b7e8(iVar1,param_3);
    }
  }
  return;
}
