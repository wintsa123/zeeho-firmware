// 功能：带超时的条件等待：将毫秒 duration 转 steady_clock 时间点（不足 1ns 则 ++）后调用 39feaa 等待，返回谓词结果。
// 名称：FUN_0039ef54
// 地址：0x39ef54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039ef54(undefined4 param_1,undefined4 param_2,duration *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_30;
  duration *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  chrono acStack_20 [8];
  chrono acStack_18 [8];
  time_point_conflict atStack_10 [8];

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24 = param_1;
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>,long_long,std::ratio<1ll,1000ll>>
            (acStack_20,param_3);
  bVar1 = std::chrono::operator<(acStack_20,local_2c);
  if (bVar1) {
    std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
              ((duration<long_long,std::ratio<1ll,1000000000ll>> *)acStack_20);
  }
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator+(acStack_18,atStack_10,acStack_20);
  puVar2 = (undefined4 *)FUN_0039fe94(&local_30);
  uVar3 = FUN_0039feaa(local_24,local_28,acStack_18,*puVar2);
  return uVar3;
}
