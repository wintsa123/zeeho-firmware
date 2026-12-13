// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_4197cd54
// 地址：0x4197cd54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197cd54(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_4197cbf0(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = QArrayData::allocate(0x5c,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
