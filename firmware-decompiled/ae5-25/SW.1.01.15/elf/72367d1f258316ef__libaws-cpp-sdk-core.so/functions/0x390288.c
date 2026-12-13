// 功能：功能未能确认；可见对 std::__cxx11::string::size、std::__cxx11::string::resize 的调用。
// 名称：FUN_00390288
// 地址：0x390288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00390288(uint param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint extraout_r2;
  uint uVar4;
  int extraout_r3;
  bool bVar5;
  longlong lVar6;
  tm tStack_7c;
  time_point_conflict atStack_50 [8];
  chrono acStack_48 [8];
  duration adStack_40 [8];
  undefined8 local_38;
  long local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  size_t local_14;

  local_28 = std::__cxx11::string::size();
  local_2c = local_28 + 0x17;
  std::__cxx11::string::resize(param_1);
  std::chrono::_V2::system_clock::now();
  local_30 = std::chrono::_V2::system_clock::to_time_t(atStack_50);
  Aws::Time::GMTime(&tStack_7c,local_30);
  pcVar2 = (char *)std::__cxx11::string::operator[](param_1);
  local_14 = strftime(pcVar2,0x17,"%Y-%m-%d %H:%M:%S",&tStack_7c);
  if (local_14 != 0) {
    std::chrono::
    time_point<std::chrono::_V2::system_clock,std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>>
    ::time_since_epoch();
    std::chrono::
    duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>,long_long,std::ratio<1ll,1000000000ll>>
              (acStack_48,adStack_40);
    local_20 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                         ((duration<long_long,std::ratio<1ll,1000ll>> *)acStack_48);
    __aeabi_ldivmod((int)local_20,(int)((ulonglong)local_20 >> 0x20),1000,0);
    local_14 = local_14 + 1;
    local_20._0_4_ = extraout_r2;
    local_20._4_4_ = extraout_r3;
    puVar3 = (undefined1 *)std::__cxx11::string::operator[](param_1);
    *puVar3 = 0x2e;
    for (local_24 = 100; local_24 != 0; local_24 = local_24 / 10) {
      lVar6 = __aeabi_ldivmod((uint)local_20,local_20._4_4_,local_24,local_24 >> 0x1f);
      local_38._0_1_ = (char)lVar6;
      cVar1 = (char)local_38;
      local_14 = local_14 + 1;
      local_38 = lVar6;
      pcVar2 = (char *)std::__cxx11::string::operator[](param_1);
      *pcVar2 = cVar1 + '0';
      uVar4 = (uint)(local_38 * local_24);
      bVar5 = (uint)local_20 < uVar4;
      local_20._0_4_ = (uint)local_20 - uVar4;
      local_20._4_4_ =
           (local_20._4_4_ - (int)((ulonglong)(local_38 * local_24) >> 0x20)) - (uint)bVar5;
    }
    puVar3 = (undefined1 *)std::__cxx11::string::operator[](param_1);
    *puVar3 = 0;
  }
  return;
}
