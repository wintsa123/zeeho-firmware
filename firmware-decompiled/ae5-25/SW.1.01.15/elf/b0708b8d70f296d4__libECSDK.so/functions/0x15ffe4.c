// 功能：实现 mDNS_Register：初始化、分配或创建对象并建立所需关联；调用 mDNS_Lock_、mDNS_Register_internal、mDNS_Unlock_，使用字符串 "mDNS_Register"，返回处理结果。
// 名称：mDNS_Register
// 地址：0x15ffe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNS_Register(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mDNS_Lock_(param_1,"mDNS_Register");
  uVar1 = mDNS_Register_internal(param_1,param_2);
  mDNS_Unlock_(param_1,"mDNS_Register");
  return uVar1;
}
