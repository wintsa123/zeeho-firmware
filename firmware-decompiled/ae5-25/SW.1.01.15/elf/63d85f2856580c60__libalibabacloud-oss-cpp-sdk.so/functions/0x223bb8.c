// 功能：实现 __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResu…：清理、释放相关资源或注销对象；调用 FUN_00223d4e、FUN_00223d64，根据条件分支处理，包含循环遍历。
// 名称：__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
// 地址：0x223bb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>*, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult>*) */

void std::_Destroy_aux<false>::
     __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
               (Outcome *param_1,Outcome *param_2)

{
  undefined4 uVar1;
  Outcome *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_00223d4e(local_c);
    FUN_00223d64(uVar1);
    local_c = local_c + 200;
  }
  return;
}
