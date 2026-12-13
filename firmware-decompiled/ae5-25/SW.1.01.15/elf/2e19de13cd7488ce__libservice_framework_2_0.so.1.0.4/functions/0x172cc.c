// 功能：功能未能确认；可见调用方 service_framework::Announcer::publish。
// 名称：FUN_000172cc
// 地址：0x172cc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000172cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00017290();
  if (iVar1 == param_1 + 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  return uVar2;
}
