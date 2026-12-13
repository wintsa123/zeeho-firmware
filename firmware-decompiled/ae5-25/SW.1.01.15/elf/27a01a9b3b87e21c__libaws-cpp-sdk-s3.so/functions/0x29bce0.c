// 功能：功能未能确认；函数体调用了 FUN_002a5f7a、FUN_0021d2e0。
// 名称：FUN_0029bce0
// 地址：0x29bce0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0029bce0(undefined4 param_1,type *param_2)

{
  undefined4 uVar1;
  ProgressEvent *pPVar2;

  uVar1 = FUN_002a5f7a(param_1);
  pPVar2 = std::forward<Aws::S3::Model::ProgressEvent_const&>(param_2);
  FUN_0021d2e0(uVar1,pPVar2);
  return;
}
