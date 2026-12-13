// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0003405c
// 地址：0x3405c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003405c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  string *this;
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  string *psVar3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbb4;
    goto LAB_00034070;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00034070:
    *param_1 = ppuVar1;
    break;
  case 2:
    psVar3 = (string *)*param_2;
    this = operator_new(0x18);
    std::__cxx11::string::string(this,psVar3);
    *param_1 = this;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar2);
    }
  }
  return 0;
}
