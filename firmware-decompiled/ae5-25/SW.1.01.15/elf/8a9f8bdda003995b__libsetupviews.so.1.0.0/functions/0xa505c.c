// 功能：BalanceAdjustArea 信号分发器：信号 0 发 valueChangeSig(int,int)，信号 1 发 saveDataSig()；元方法清理两种连接。
// 名称：FUN_000a505c
// 地址：0xa505c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a505c(BalanceAdjustArea *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      BalanceAdjustArea::valueChangeSig(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    }
    if (param_3 == 1) {
      BalanceAdjustArea::saveDataSig(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == BalanceAdjustArea::valueChangeSig) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == BalanceAdjustArea::saveDataSig) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
