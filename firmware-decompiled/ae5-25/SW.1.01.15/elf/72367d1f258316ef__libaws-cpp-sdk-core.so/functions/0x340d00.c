// 功能：DateTime::CalculateGmtTimeWithMsPrecision：取当前时间、转 UTC tm，以 '%Y-%m-%d %H:%M:%S' strftime 后追加 '.' 与 3 位毫秒，返回带毫秒的 GMT 时间串。
// 名称：CalculateGmtTimeWithMsPrecision[abi:cxx11]
// 地址：0x340d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::CalculateGmtTimeWithMsPrecision[abi:cxx11]() */

DateTime * __thiscall
Aws::Utils::DateTime::CalculateGmtTimeWithMsPrecision_abi_cxx11_(DateTime *this)

{
  char *pcVar1;
  char cVar2;
  uint extraout_r2;
  uint uVar3;
  int extraout_r3;
  bool bVar4;
  longlong lVar5;
  char acStack_d0 [100];
  tm tStack_6c;
  DateTime aDStack_40 [20];
  allocator aaStack_2c [4];
  undefined8 local_28;
  int local_1c;
  undefined8 local_18;
  size_t local_c;

  Now(aDStack_40);
  ConvertTimestampToGmtStruct();
  local_c = strftime(acStack_d0,100,"%Y-%m-%d %H:%M:%S",&tStack_6c);
  if (local_c != 0) {
    local_18 = Millis();
    __aeabi_ldivmod((int)local_18,(int)((ulonglong)local_18 >> 0x20),1000,0);
    pcVar1 = acStack_d0 + local_c;
    local_18._0_4_ = extraout_r2;
    local_18._4_4_ = extraout_r3;
    local_c = local_c + 1;
    *pcVar1 = '.';
    for (local_1c = 100; local_1c != 0; local_1c = local_1c / 10) {
      lVar5 = __aeabi_ldivmod((uint)local_18,local_18._4_4_,local_1c,local_1c >> 0x1f);
      local_28._0_1_ = (char)lVar5;
      cVar2 = (char)local_28 + '0';
      pcVar1 = acStack_d0 + local_c;
      local_c = local_c + 1;
      local_28 = lVar5;
      *pcVar1 = cVar2;
      uVar3 = (uint)(local_28 * local_1c);
      bVar4 = (uint)local_18 < uVar3;
      local_18._0_4_ = (uint)local_18 - uVar3;
      local_18._4_4_ =
           (local_18._4_4_ - (int)((ulonglong)(local_28 * local_1c) >> 0x20)) - (uint)bVar4;
    }
    acStack_d0[local_c] = '\0';
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,acStack_d0,aaStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return this;
}
