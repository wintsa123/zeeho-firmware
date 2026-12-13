// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_41b424dc
// 地址：0x41b424dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b424dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(0x28,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_41b4233c(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x28 + *(int *)(iVar1 + 0xc) + -0x28;
}
