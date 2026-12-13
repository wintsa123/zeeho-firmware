// 功能：功能未能确认；函数体调用了 FUN_003f741c、FUN_003f7452。
// 名称：FUN_003f73dc
// 地址：0x3f73dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f73dc(int param_1,type_info *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::type_info::operator==(param_2,(type_info *)&PTR_vtable_00660494);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_003f741c(param_1 + 0xc);
    uVar2 = FUN_003f7452(uVar2);
  }
  return uVar2;
}
