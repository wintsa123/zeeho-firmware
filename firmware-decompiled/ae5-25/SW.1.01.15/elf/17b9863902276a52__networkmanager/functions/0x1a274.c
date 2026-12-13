// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、RefBase 的调用。
// 名称：FUN_0001a274
// 地址：0x1a274
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001a274(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_0001a2c8_1_0003dea4;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0x34;
    ppuVar1 = &PTR_LAB_0001a2d0_1_0003dec8;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 0xd));
  }
  return param_1;
}
