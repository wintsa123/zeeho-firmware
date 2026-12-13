// 功能：功能未能确认；可见返回表达式 uVar3 >> 0x1f。
// 名称：operator<
// 地址：0x4150da58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QStringRef const&, QStringRef const&) */

uint operator<(QStringRef *param_1,QStringRef *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = FUN_414fc2bc();
  uVar2 = FUN_414fc2bc(param_2);
  uVar3 = FUN_4150c89e(uVar1,*(undefined4 *)(param_1 + 8),uVar2,*(undefined4 *)(param_2 + 8));
  return uVar3 >> 0x1f;
}
