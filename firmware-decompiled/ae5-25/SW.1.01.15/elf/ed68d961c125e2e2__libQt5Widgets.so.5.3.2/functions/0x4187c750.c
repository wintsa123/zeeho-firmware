// 功能：功能未能确认；可见对 QByteArray::reallocData 的调用。
// 名称：FUN_4187c750
// 地址：0x4187c750
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187c750(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if ((*puVar2 < 2) && (puVar2[3] == 0x10)) {
    return;
  }
  if (*puVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    uVar1 = uVar1 | 1;
  }
  QByteArray::reallocData(param_1,puVar2[1] + 1,uVar1);
  return;
}
