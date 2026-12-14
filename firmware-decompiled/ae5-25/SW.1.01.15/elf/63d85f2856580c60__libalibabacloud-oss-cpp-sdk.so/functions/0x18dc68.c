// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、AlibabaCloud::OSS::SelectObjectRequest::dispose、FUN_0019334c、FUN_001934f2、FUN_00195588，使用字符串 "SelectObjectError"，根据条件分支处理，返回处理结果。
// 名称：FUN_0018dc68
// 地址：0x18dc68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018dc68(undefined4 param_1,undefined4 param_2,SelectObjectRequest *param_3)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  undefined4 uVar4;
  shared_ptr *psVar5;
  map *pmVar6;
  char *pcVar7;
  undefined1 auStack_1f8 [164];
  GetObjectResult aGStack_154 [160];
  OssError aOStack_b4 [96];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  string asStack_38 [24];
  allocator aaStack_20 [4];
  int local_1c;

  FUN_00189188(auStack_1f8,param_2,param_3,2);
  local_1c = AlibabaCloud::OSS::SelectObjectRequest::dispose(param_3);
  iVar1 = FUN_0019334c(auStack_1f8);
  if (iVar1 == 0) {
    if (local_1c == 0) {
      uVar4 = FUN_001934f2(auStack_1f8);
      FUN_00195588(param_1,uVar4);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_54,"SelectObjectError",aaStack_3c);
      pcVar7 = (char *)AlibabaCloud::OSS::OssRequest::validateMessage
                                 ((OssRequest *)param_3,local_1c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_38,pcVar7,aaStack_20);
      AlibabaCloud::OSS::OssError::OssError(aOStack_b4,asStack_54,asStack_38);
      FUN_0019600e(param_1,aOStack_b4);
      AlibabaCloud::OSS::OssError::~OssError(aOStack_b4);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      std::__cxx11::string::~string(asStack_54);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    }
  }
  else {
    psVar2 = (string *)
             AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_((OssObjectRequest *)param_3);
    psVar3 = (string *)
             AlibabaCloud::OSS::OssObjectRequest::Key_abi_cxx11_((OssObjectRequest *)param_3);
    uVar4 = FUN_00193364(auStack_1f8);
    psVar5 = (shared_ptr *)FUN_00191992(uVar4);
    uVar4 = FUN_00193364(auStack_1f8);
    pmVar6 = (map *)FUN_001919aa(uVar4);
    AlibabaCloud::OSS::GetObjectResult::GetObjectResult(aGStack_154,psVar2,psVar3,psVar5,pmVar6);
    FUN_0019554e(param_1,aGStack_154);
    AlibabaCloud::OSS::GetObjectResult::~GetObjectResult(aGStack_154);
  }
  FUN_00192780(auStack_1f8);
  return param_1;
}
