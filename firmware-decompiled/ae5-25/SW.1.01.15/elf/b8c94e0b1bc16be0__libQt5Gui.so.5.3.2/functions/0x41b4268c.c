// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_41b4268c
// 地址：0x41b4268c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4268c(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_41b4251c(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = QArrayData::allocate(0x10,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
