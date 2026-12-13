// 功能：构造 GetBucketReplicationResult 对象。
// 名称：GetBucketReplicationResult
// 地址：0x2c8f04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult(Aws::S3::Model::GetBucketReplicationResult&&)
    */

GetBucketReplicationResult * __thiscall
Aws::S3::Model::GetBucketReplicationResult::GetBucketReplicationResult
          (GetBucketReplicationResult *this,GetBucketReplicationResult *param_1)

{
  ReplicationConfiguration::ReplicationConfiguration
            ((ReplicationConfiguration *)this,(ReplicationConfiguration *)param_1);
  std::__cxx11::string::string((string *)(this + 0x2c),(string *)(param_1 + 0x2c));
  return this;
}
