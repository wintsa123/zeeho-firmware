// 功能：功能未能确认；可见对 std::__lg 的调用。
// 名称：FUN_00240be0
// 地址：0x240be0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00240be0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_18);
  if (bVar1) {
    iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)&local_14);
    iVar2 = std::__lg(iVar2);
    FUN_00243b88(local_14,local_18,iVar2 << 1);
    FUN_00243bf6(local_14,local_18);
  }
  return;
}
