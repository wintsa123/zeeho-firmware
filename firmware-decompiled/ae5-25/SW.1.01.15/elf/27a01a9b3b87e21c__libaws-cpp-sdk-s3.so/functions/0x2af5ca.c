// 功能：实现 SetClockSkew：设置、写入或发送数据；调用 Aws::Client::AWSAuthSigner::SetClockSkew，读写参数对象字段，返回处理结果。
// 名称：SetClockSkew
// 地址：0x2af5ca
// 组件：libaws-cpp-sdk-s3.so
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
