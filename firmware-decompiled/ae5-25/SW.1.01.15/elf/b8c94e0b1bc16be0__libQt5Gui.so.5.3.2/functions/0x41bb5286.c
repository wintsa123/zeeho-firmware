// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// 名称：FUN_41bb5286
// 地址：0x41bb5286
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bb5286(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;

  puVar2 = (uint *)*param_1;
  if (1 < *puVar2) {
    if ((puVar2[2] & 0x7fffffff) == 0) {
      iVar1 = QArrayData::allocate(4,4,0,2);
      *param_1 = iVar1;
    }
    else {
      FUN_41b93700(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0,param_4);
    }
  }
  return *(int *)(*param_1 + 0xc) + *param_1;
}
