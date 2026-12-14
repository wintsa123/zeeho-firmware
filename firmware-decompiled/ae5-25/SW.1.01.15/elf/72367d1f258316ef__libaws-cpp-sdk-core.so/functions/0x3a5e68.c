// 功能：原子地设置签名器的时钟偏差毫秒时长。
// 名称：SetClockSkew
// 地址：0x3a5e68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthSigner::SetClockSkew(std::chrono::duration<long long, std::ratio<1ll, 1000ll>
   > const&) */

void __thiscall Aws::Client::AWSAuthSigner::SetClockSkew(AWSAuthSigner *this,duration *param_1)

{
  atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>> aaStack_10 [8];

  std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::operator=
            (aaStack_10,this + 8,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}
