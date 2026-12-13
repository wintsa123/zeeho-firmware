// 功能：功能未能确认；函数体调用了 FUN_414fc2bc、FUN_4150e3dc。
// 名称：indexOf
// 地址：0x4150e44e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::indexOf(QLatin1String, int, Qt::CaseSensitivity) const */

void QStringRef::indexOf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_414fc2bc();
  FUN_4150e3dc(uVar1,*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,param_5);
  return;
}
