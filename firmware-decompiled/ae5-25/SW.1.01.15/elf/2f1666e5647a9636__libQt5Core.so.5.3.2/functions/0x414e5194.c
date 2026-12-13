// 功能：功能未能确认；可见对 QByteArray::reallocData 的调用。
// 名称：FUN_414e5194
// 地址：0x414e5194
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5194(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;

  puVar1 = (uint *)*param_1;
  if ((*puVar1 < 2) && (puVar1[3] == 0x10)) {
    return;
  }
  uVar3 = puVar1[1];
  uVar2 = FUN_414e5148();
  QByteArray::reallocData(param_1,uVar3 + 1,uVar2,param_4);
  return;
}
