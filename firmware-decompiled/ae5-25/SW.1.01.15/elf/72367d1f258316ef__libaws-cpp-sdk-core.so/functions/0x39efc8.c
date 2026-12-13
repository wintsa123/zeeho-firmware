// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now 的调用。
// 名称：FUN_0039efc8
// 地址：0x39efc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039efc8(undefined4 param_1,undefined4 param_2,duration *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  chrono acStack_28 [8];
  chrono acStack_20 [8];
  time_point_conflict atStack_18 [8];
  undefined4 local_4;

  local_4 = param_4;
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_28,param_3);
  bVar1 = std::chrono::operator<(acStack_28,param_3);
  if (bVar1) {
    std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
              ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_28);
  }
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator+(acStack_20,atStack_18,acStack_28);
  puVar2 = (undefined4 *)FUN_0039fefc(&local_4);
  uVar3 = FUN_0039ff12(param_1,param_2,acStack_20,*puVar2,puVar2[1]);
  return uVar3;
}
