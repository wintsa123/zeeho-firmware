// 功能：功能未能确认；可见调用方 QGraphicsScene::update。
// 名称：FUN_419703b0
// 地址：0x419703b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419703b0(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (((param_2 < 0x40) &&
      ((1 << (param_2 & 0x1f) & *(uint *)(param_1 + ((param_2 >> 5) + 0xc) * 4)) == 0)) &&
     (uVar1 = 0, *(int *)(param_1 + 0x38) != 0)) {
    if (QAbstractDeclarativeData::isSignalConnected != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x419703e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*QAbstractDeclarativeData::isSignalConnected)
                        (*(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 4));
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
