// 功能：构造 AWSAuthSigner 对象。
// 名称：AWSAuthSigner
// 地址：0x3a5d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::AWSAuthSigner() */

AWSAuthSigner * __thiscall Aws::Client::AWSAuthSigner::AWSAuthSigner(AWSAuthSigner *this)

{
  undefined4 extraout_r1;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_14 [2];

  *(undefined **)this = &DAT_0065fbd4;
  *(undefined8 *)(this + 8) = 0;
  local_14[0] = 0;
  std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::duration<long,void>
            ((duration<long_long,std::ratio<1ll,1000ll>> *)&local_20,local_14);
  std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::store
            (this + 8,extraout_r1,local_20,uStack_1c,5);
  return this;
}
