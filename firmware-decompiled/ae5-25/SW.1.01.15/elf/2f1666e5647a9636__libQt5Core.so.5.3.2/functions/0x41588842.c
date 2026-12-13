// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_41588842
// 地址：0x41588842
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41588842(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_4158873c(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2);
    if (param_2 - param_1 < 0x41) {
      FUN_4158880e(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x40;
    FUN_4158880e(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
      FUN_41586fe0(iVar1);
    }
  }
  return;
}
