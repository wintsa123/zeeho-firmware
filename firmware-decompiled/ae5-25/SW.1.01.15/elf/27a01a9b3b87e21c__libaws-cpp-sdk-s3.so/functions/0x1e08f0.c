// 功能：实现 GetNameForEvent[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::EventMapper::GetNameForEvent_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_，使用字符串 "s3:ReducedR…
// 名称：GetNameForEvent[abi:cxx11]
// 地址：0x1e08f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::EventMapper::GetNameForEvent[abi:cxx11](Aws::S3::Model::Event) */

EventMapper * __thiscall
Aws::S3::Model::EventMapper::GetNameForEvent_abi_cxx11_(EventMapper *this,undefined4 param_2)

{
  string *psVar1;
  allocator aaStack_78 [4];
  allocator aaStack_74 [4];
  allocator aaStack_70 [4];
  allocator aaStack_6c [4];
  allocator aaStack_68 [4];
  allocator aaStack_64 [4];
  allocator aaStack_60 [4];
  allocator aaStack_5c [4];
  allocator aaStack_58 [4];
  allocator aaStack_54 [4];
  allocator aaStack_50 [4];
  allocator aaStack_4c [4];
  allocator aaStack_48 [4];
  allocator aaStack_44 [4];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  switch(param_2) {
  case 0:
    std::__cxx11::string::string((string *)this);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ReducedRedundancyLostObject",aaStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectCreated:*",aaStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectCreated:Put",aaStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectCreated:Post",aaStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectCreated:Copy",aaStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)this,"s3:ObjectCreated:CompleteMultipartUpload",aaStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    break;
  case 7:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRemoved:*",aaStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    break;
  case 8:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRemoved:Delete",aaStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    break;
  case 9:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRemoved:DeleteMarkerCreated",aaStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    break;
  case 10:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRestore:*",aaStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
    break;
  case 0xb:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRestore:Post",aaStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    break;
  case 0xc:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRestore:Completed",aaStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    break;
  case 0xd:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:Replication:*",aaStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    break;
  case 0xe:
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)this,"s3:Replication:OperationFailedReplication",aaStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    break;
  case 0xf:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:Replication:OperationNotTracked",aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    break;
  case 0x10:
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)this,"s3:Replication:OperationMissedThreshold",aaStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    break;
  case 0x11:
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)this,"s3:Replication:OperationReplicatedAfterThreshold",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    break;
  case 0x12:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectRestore:Delete",aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    break;
  case 0x13:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:LifecycleTransition",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    break;
  case 0x14:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:IntelligentTiering",aaStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    break;
  case 0x15:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectAcl:Put",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 0x16:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:LifecycleExpiration:*",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 0x17:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:LifecycleExpiration:Delete",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 0x18:
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              ((string *)this,"s3:LifecycleExpiration:DeleteMarkerCreated",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 0x19:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectTagging:*",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 0x1a:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectTagging:Put",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 0x1b:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"s3:ObjectTagging:Delete",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
