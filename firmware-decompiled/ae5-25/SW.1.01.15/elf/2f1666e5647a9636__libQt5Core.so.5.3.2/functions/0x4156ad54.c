// 功能：功能未能确认。
// 名称：FUN_4156ad54
// 地址：0x4156ad54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4156ad54(QString *param_1,QString *param_2)

{
  uint uVar1;

  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    uVar1 = operator<(param_1,param_2);
    return uVar1;
  }
  return (uint)(*(int *)(param_1 + 4) < *(int *)(param_2 + 4));
}
