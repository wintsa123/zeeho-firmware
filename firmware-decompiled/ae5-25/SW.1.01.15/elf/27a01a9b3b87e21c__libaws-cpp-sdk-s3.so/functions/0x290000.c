// 功能：功能未能确认；函数体调用了 FUN_0029b87a、FUN_001c9e8a。
// 名称：FUN_00290000
// 地址：0x290000
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00290000(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  string *psVar2;
  Value *pVVar3;

  uVar1 = FUN_0029b87a(param_1);
  psVar2 = std::forward<std::__cxx11::string_const&>(param_2);
  pVVar3 = std::
           forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
                     (param_3);
  uVar1 = FUN_001c9e8a(uVar1,psVar2,pVVar3);
  return uVar1;
}
