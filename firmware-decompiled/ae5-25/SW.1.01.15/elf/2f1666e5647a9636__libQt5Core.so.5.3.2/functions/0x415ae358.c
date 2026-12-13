// 功能：功能未能确认；可见调用方 QObject::isSignalConnected。
// 名称：FUN_415ae358
// 地址：0x415ae358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ae358(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (((param_2 < 0x40) &&
      ((1 << (param_2 & 0x1f) & *(uint *)(param_1 + ((param_2 >> 5) + 0xc) * 4)) == 0)) &&
     (uVar1 = 0, *(int *)(param_1 + 0x38) != 0)) {
    if (QAbstractDeclarativeData::isSignalConnected != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x415ae38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*QAbstractDeclarativeData::isSignalConnected)
                        (*(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 4));
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
