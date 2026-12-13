// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_0003233a
// 地址：0x3233a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003233a(int *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData((uint)param_1,(bool)((char)puVar1[1] + '\x01'));
  }
  return *(int *)(*param_1 + 0xc) + *param_1;
}
