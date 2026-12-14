// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::SetBucketLifecycleRequest::validate、OssBucketRequest::validate、size、empty、begin，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：validate
// 地址：0x20e420
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLifecycleRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::SetBucketLifecycleRequest::validate(SetBucketLifecycleRequest *this)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  LifecycleRule *local_14;
  vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
  *local_10;
  int local_c;

  local_c = OssBucketRequest::validate((OssBucketRequest *)this);
  if (local_c == 0) {
    uVar3 = std::
            vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
            ::size((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                    *)(this + 0x74));
    if (uVar3 < 0x3e9) {
      iVar4 = std::
              vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
              ::empty((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                       *)(this + 0x74));
      if (iVar4 == 0) {
        local_10 = (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                    *)(this + 0x74);
        local_18 = std::
                   vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                   ::begin(local_10);
        local_1c = std::
                   vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                   ::end(local_10);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c),
              bVar1) {
          local_14 = (LifecycleRule *)
                     __gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                                  *)&local_18);
          cVar2 = LifecycleRule::hasAbortMultipartUpload(local_14);
          if ((((cVar2 == '\x01') ||
               (cVar2 = LifecycleRule::hasExpiration(local_14), cVar2 == '\x01')) ||
              (cVar2 = LifecycleRule::hasTransitionList(local_14), cVar2 == '\x01')) ||
             ((cVar2 = LifecycleRule::hasNoncurrentVersionExpiration(local_14), cVar2 == '\x01' ||
              (cVar2 = LifecycleRule::hasNoncurrentVersionTransitionList(local_14), cVar2 == '\x01')
              ))) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            return 0x18aa2;
          }
          LifecycleRule::Prefix_abi_cxx11_(local_14);
          iVar4 = std::__cxx11::string::empty();
          if ((iVar4 == 0) ||
             (uVar3 = std::
                      vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                      ::size((vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                              *)(this + 0x74)), uVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            return 0x18aa1;
          }
          __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
          ::operator++((__normal_iterator<AlibabaCloud::OSS::LifecycleRule_const*,std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>>
                        *)&local_18);
        }
        local_c = 0;
      }
      else {
        local_c = 0x18a9f;
      }
    }
    else {
      local_c = 0x18a9e;
    }
  }
  return local_c;
}
