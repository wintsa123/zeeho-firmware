// 功能：析构 InitiateBucketWormResult 对象。
// 名称：~InitiateBucketWormResult
// 地址：0x19cab4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormResult::~InitiateBucketWormResult() */

InitiateBucketWormResult * __thiscall
AlibabaCloud::OSS::InitiateBucketWormResult::~InitiateBucketWormResult
          (InitiateBucketWormResult *this)

{
  ~InitiateBucketWormResult(this);
  operator_delete(this);
  return this;
}
