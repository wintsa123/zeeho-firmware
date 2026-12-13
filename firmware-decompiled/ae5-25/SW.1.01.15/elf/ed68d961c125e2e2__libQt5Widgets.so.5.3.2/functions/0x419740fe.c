// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_419740fe
// 地址：0x419740fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419740fe(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    local_28 = param_2;
    local_24 = param_1;
    uStack_20 = param_3;
    FUN_4196145c(&local_24,&local_28,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2,param_3);
    if (param_2 - param_1 < 0x41) {
      local_28 = param_2;
      local_24 = param_1;
      FUN_41961204(&local_24,&local_28,param_3);
    }
    else {
      iVar1 = param_1 + 0x40;
      local_28 = iVar1;
      local_24 = param_1;
      FUN_41961204(&local_24,&local_28,param_3);
      for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
        local_24 = iVar1;
        FUN_419611d6(&local_24,param_3);
      }
    }
  }
  return;
}
