// 功能：功能未能确认；函数体调用了 FUN_002a5d88、FUN_0021d148。
// 名称：FUN_0029ba10
// 地址：0x29ba10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0029ba10(undefined4 param_1,type *param_2)

{
  undefined4 uVar1;
  SelectObjectContentInitialResponse *pSVar2;

  uVar1 = FUN_002a5d88(param_1);
  pSVar2 = std::forward<Aws::S3::Model::SelectObjectContentInitialResponse_const&>(param_2);
  FUN_0021d148(uVar1,pSVar2);
  return;
}
