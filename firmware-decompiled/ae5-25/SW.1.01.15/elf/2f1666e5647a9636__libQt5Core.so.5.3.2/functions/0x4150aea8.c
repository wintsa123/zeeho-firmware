// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_4150aea8
// 地址：0x4150aea8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150aea8(int *param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) != 0) {
      FUN_4150ad08(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
      return;
    }
    iVar1 = QArrayData::allocate(0x14,4,0,2);
    *param_1 = iVar1;
  }
  return;
}
