// 功能：功能未能确认；函数体调用了 FUN_0029b936、FUN_001c9ef2。
// 名称：FUN_002900fc
// 地址：0x2900fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002900fc(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4)

{
  undefined4 uVar1;
  string *psVar2;
  Value *pVVar3;

  uVar1 = FUN_0029b936(param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>(param_3);
  pVVar3 = std::
           forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
                     (param_4);
  FUN_001c9ef2(param_1,uVar1,psVar2,pVVar3);
  return param_1;
}
