// 功能：功能未能确认；可见对 QString::reallocData 的调用。
// 名称：FUN_0002a9b4
// 地址：0x2a9b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a9b4(int *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || ((puVar1[2] & 0x7fffffff) <= param_2)) {
    if ((int)param_2 < (int)puVar1[1]) {
      param_2 = puVar1[1];
    }
    QString::reallocData((uint)param_1,(bool)((char)param_2 + '\x01'));
  }
  iVar2 = *param_1;
  if (-1 < *(char *)(iVar2 + 0xb)) {
    *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
  }
  return;
}
