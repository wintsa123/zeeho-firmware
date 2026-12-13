// 功能：功能未能确认；函数体调用了 FUN_002a616c、FUN_0021d478。
// 名称：FUN_0029bf98
// 地址：0x29bf98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0029bf98(undefined4 param_1,type *param_2)

{
  undefined4 uVar1;
  AWSError *pAVar2;

  uVar1 = FUN_002a616c(param_1);
  pAVar2 = std::forward<Aws::Client::AWSError<Aws::S3::S3Errors>const&>(param_2);
  FUN_0021d478(uVar1,pAVar2);
  return;
}
