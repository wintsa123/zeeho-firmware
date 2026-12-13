// 功能：功能未能确认；可见调用方 QObject::setProperty。
// 名称：FUN_415aa4e8
// 地址：0x415aa4e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415aa4e8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    *param_1 = *puVar1;
    FUN_414d5462();
  }
  return;
}
