// 功能：功能未能确认；可见对 __aeabi_l2d、AsDouble 的调用。
// 名称：AsInt64
// 地址：0x3e8f2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::AsInt64(long long) */

undefined4 Aws::Crt::JsonObject::AsInt64(longlong param_1)

{
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  double dVar2;

  dVar2 = (double)__aeabi_l2d(in_r2,in_r3);
  uVar1 = AsDouble((JsonObject *)param_1,dVar2);
  return uVar1;
}
